// c5d-cflags: -/EHsc -/GL
// Puts a control into another one's list of controls, at a place in the list that is given.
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
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void Add(class Control_0069b1b0* pkControl)
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        T* pkPlace = this->m_pData + this->m_uiCurrSize;
        if (pkPlace)
            pkPlace->m_ai[0] = (int)pkControl;
        ++this->m_uiCurrSize;
    }
    // src: GUESS (confidence: low)
    __forceinline T* begin() { return this->m_pData; }
    // src: GUESS (confidence: low)
    __forceinline T* end() { return this->m_pData + this->m_uiCurrSize; }
    int m_aiFixed[L];  // src: GUESS (confidence: low)
    // src: SDK
    bool m_bIsResized;
};
// src: GUESS (confidence: low)
struct Elem_0069d340
{
    int m_ai[1];  // src: GUESS (confidence: low)
};
// src: SDK [0x0069d340]
template <> void FStaticVector<Elem_0069d340, 4, true, 0x13, 7>::GrowSize(unsigned int);
// src: GUESS (confidence: low)
struct ControlList_0069b1b0
{
    void* m_pvVtbl;
    FStaticVector<Elem_0069d340, 4, true, 0x13, 7> m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0069e4f0]
ControlList_0069b1b0* CreateControlList_0069e4f0();
// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069ec90]
    void InsertChild(Control_0069b1b0* pkChild, unsigned int uiPlace);
    char m_ac00[0x38];
    Control_0069b1b0* m_pkParent;  // src: GUESS (confidence: low)
    void* m_pkContext;  // src: GUESS (confidence: low)
    char m_ac40[0x38];
    ControlList_0069b1b0* m_pkChildren;  // src: GUESS (confidence: low)
};

void Control_0069b1b0::InsertChild(Control_0069b1b0* pkChild, unsigned int uiPlace)
{
    pkChild->m_pkParent = this;
    pkChild->m_pkContext = m_pkContext;
    if (m_pkChildren == 0)
        m_pkChildren = CreateControlList_0069e4f0();
    if (m_pkChildren->m_kItems.m_uiCurrSize != 0 && uiPlace != m_pkChildren->m_kItems.m_uiCurrSize)
    {
        Control_0069b1b0* pkCarried = pkChild;
        pkChild = 0;
        Elem_0069d340* const pkEnd = m_pkChildren->m_kItems.end();
        Elem_0069d340* pk = m_pkChildren->m_kItems.begin() + uiPlace;
        for (; pk != pkEnd; ++pk)
        {
            pkChild = (Control_0069b1b0*)pk->m_ai[0];
            pk->m_ai[0] = (int)pkCarried;
            pkCarried = pkChild;
        }
        m_pkChildren->m_kItems.Add(pkChild);
    }
    else
        m_pkChildren->m_kItems.Add(pkChild);
}
