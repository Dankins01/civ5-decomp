// c5d-cflags: -/EHsc -/GL
// The script system's argument list, Push(bool bValue) (as declared in the SDK's ICvDLLScriptSystem.h):
// appends an argument of type 0xb holding the flag as a 16-bit 0 or 1 to the FStaticVector at +0x04 (GrowSize is f_006c7190.cpp) and
// returns its index, read back as the new count less one.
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
struct Elem_006c7190
{
    Elem_006c7190() {}
    // Copies the argument one dword at a time (the type word goes with its neighbour).
    Elem_006c7190(const Elem_006c7190& kOther)
        : m_uiHeader(kOther.m_uiHeader), m_i04(kOther.m_i04), m_pszValue(kOther.m_pszValue), m_i0c(kOther.m_i0c)
    {
    }

    union
    {
        struct
        {
            // src: GUESS (confidence: low)
            unsigned short m_usType;
            short m_s02;
        };
        // src: GUESS (confidence: low)
        unsigned int m_uiHeader;
    };
    int m_i04;
    // The value; which member holds it goes by the type word (VARIANT type codes: 0xb bool,
    // 0x16 int, 4 float, 1 null, 0x4010 string).
    union
    {
        // src: GUESS (confidence: low)
        char* m_pszValue;            // +0x08
        // src: GUESS (confidence: low)
        short m_sBool;
        // src: GUESS (confidence: low)
        int m_iValue;
        // src: GUESS (confidence: low)
        float m_fValue;
    };
    int m_i0c;
};

// src: SDK
class ICvEngineScriptSystemArgs1
{
public:
    // src: SDK
    virtual ~ICvEngineScriptSystemArgs1() {}

    // src: SDK
    virtual unsigned int Push(bool bValue) = 0;
    // src: SDK
    virtual unsigned int Push(const char* szValue, size_t lenValue) = 0;
    // src: SDK
    virtual unsigned int Push(int iValue) = 0;
    // src: SDK
    virtual unsigned int Push(float fValue) = 0;
    // src: SDK
    virtual unsigned int PushNULL() = 0;
};

// src: GUESS (confidence: low)
class ScriptSystemArgs_006c7470 : public ICvEngineScriptSystemArgs1
{
public:
    virtual unsigned int Push(bool bValue);
    virtual unsigned int Push(const char* szValue, size_t lenValue);
    virtual unsigned int Push(int iValue);
    virtual unsigned int Push(float fValue);
    virtual unsigned int PushNULL();

private:
    // src: GUESS (confidence: low)
    FStaticVector<Elem_006c7190, 16, true, 0x2d, 0> m_kArgs;    // +0x04
};

// src: GUESS (confidence: low) [0x006c7400]
unsigned int ScriptSystemArgs_006c7470::Push(bool bValue)
{
    Elem_006c7190 kArg;
    kArg.m_sBool = bValue;
    kArg.m_usType = 0xb;
    m_kArgs.push_back(kArg);
    return m_kArgs.m_uiCurrSize - 1;
}
