// c5d-cflags: -/GL
// A UI control adopts a child: the child's parent becomes this control and it takes this
// control's value at +0x3c. The child list is created on first use (0x0069e4f0), its resized
// mark is cleared, and the child is appended to it.
#include <string.h>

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
    void PushBack(const T& kItem)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        T* pSlot = this->m_pData + this->m_uiCurrSize;
        if (pSlot)
            *pSlot = kItem;
        ++this->m_uiCurrSize;
    }
    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Elem_0069d340
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// src: GUESS (confidence: low)
struct ControlList_0069b1b0
{
    void* m_pVtbl;
    // src: GUESS (confidence: low)
    FStaticVector<Elem_0069d340, 4, true, 0x13, 7> m_kItems; // +0x04
};

// src: GUESS (confidence: low) [0x0069e4f0]
ControlList_0069b1b0* CreateControlList_0069e4f0();

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069ec30]
    void AddChild(Control_0069b1b0* pChild);

    void* m_pVtbl;
    char m_pad04[0x38 - 0x04];
    // src: GUESS (confidence: low)
    Control_0069b1b0* m_pParent; // +0x38
    // src: GUESS (confidence: low)
    int m_i3c; // +0x3c
    char m_pad40[0x78 - 0x40];
    // src: GUESS (confidence: low)
    ControlList_0069b1b0* m_pChildren; // +0x78
};

void Control_0069b1b0::AddChild(Control_0069b1b0* pChild)
{
    if (pChild == 0)
        return;
    pChild->m_pParent = this;
    pChild->m_i3c = m_i3c;
    if (m_pChildren == 0)
        m_pChildren = CreateControlList_0069e4f0();
    FStaticVector<Elem_0069d340, 4, true, 0x13, 7>& kItems = m_pChildren->m_kItems;
    kItems.m_bIsResized = false;
    Elem_0069d340 kItem;
    kItem.m_ai[0] = (int)pChild;
    kItems.PushBack(kItem);
}
