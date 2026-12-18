// Adds a non-zero record id to an unknown object's large FireWorks FStaticVector (room for
// 8096, pool 0x2b; its GrowSize is f_00533230.cpp), after looking the record up on the game.
#include <string.h>
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // Adds one element at the end (growing first if full) and returns its index. The flag
    // records whether this call made the vector grow.
    // src: SDK
    unsigned int push_back(const T& element)
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        T* pSlot = this->m_pData + this->m_uiCurrSize;
        new ((void*)pSlot) T(element);
        return this->m_uiCurrSize++;
    }

    // src: SDK
    void GrowSize(unsigned int uiFit)
    {
        if (this->m_uiCurrMaxSize == 0)
            this->m_uiCurrMaxSize = 1;
        while (uiFit >= this->m_uiCurrMaxSize)
        {
            const unsigned int uiDoubled = this->m_uiCurrMaxSize << 1;
            if (uiDoubled < this->m_uiCurrMaxSize)
            {
                this->m_uiCurrMaxSize = uiFit;
                break;
            }
            this->m_uiCurrMaxSize = uiDoubled;
        }

        T* pBlock = Alloc(this->m_uiCurrMaxSize);
        memcpy(pBlock, this->m_pData, sizeof(T) * this->m_uiCurrSize);
        Free(this->m_pData, this->m_uiCurrSize);
        this->m_pData = pBlock;
        m_bIsResized = true;
    }

    // src: SDK
    T* Alloc(unsigned int uiCount)
    {
        T* pBlock;
        if (uiCount > L)
        {
            pBlock = (T*)FireMallocAligned(uiCount * sizeof(T), __alignof(T), g_szFile_00a16da8, 793,
                                           AllocPool, nSubID);
            this->m_uiCurrMaxSize = uiCount;
        }
        else
        {
            pBlock = (T*)m_aData;
            this->m_uiCurrMaxSize = L;
        }
        return pBlock;
    }

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (pElements != (T*)m_aData)
            FireFreeAligned(pElements);
    }

    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Elem_00533230
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// The part of a looked-up record other files read; nothing of it is used here.
// src: GUESS (confidence: low)
struct RecordView_005852a0;

// src: GUESS (confidence: low)
struct Game_00669660
{
    // 0x00822900: the record with this id (null when out of range).
    // src: GUESS (confidence: low) [0x00822900]
    RecordView_005852a0* GetRecord_00822900(unsigned int uiId);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;

// src: GUESS (confidence: low)
class Owner_00533c70
{
public:
    void AddId(unsigned int uiId);

private:
    unsigned char m_pad00000[0x21e8c];
    // src: GUESS (confidence: low)
    FStaticVector<Elem_00533230, 8096, true, 0x2b, 261> m_kIds;     // +0x21e8c
};

// src: GUESS (confidence: low) [0x00533c70]
void Owner_00533c70::AddId(unsigned int uiId)
{
    if (uiId != 0)
    {
        // The record is looked up but not used (likely left from a check).
        g_game_03010570->GetRecord_00822900(uiId);
        Elem_00533230 kEntry;
        kEntry.m_ai[0] = uiId;
        m_kIds.push_back(kEntry);
    }
}
