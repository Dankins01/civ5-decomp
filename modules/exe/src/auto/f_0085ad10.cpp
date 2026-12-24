// c5d-cflags: -/EHsc -/GL
// Destructor of an animated object: lets go of its running animation, its state and its table.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: LIB [0x0091fed0]
extern "C" void FreeControl_0085a1b0(void* pBlock);
// src: GUESS (confidence: low)
class IBase0_00859fb0
{
public:
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~IBase0_00859fb0() {}
    // src: GUESS (confidence: low)
    virtual void Unknown0();
    int m_iRefs;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a1b5ac]
class IBase1_00859fb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~IBase1_00859fb0() {}
    // src: GUESS (confidence: low)
    virtual void Unknown1();
};
// src: GUESS (confidence: low) [0x009ca87c]
class IBase2_00859fb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~IBase2_00859fb0() {}
    // src: GUESS (confidence: low)
    virtual void Unknown2();
};
// src: GUESS (confidence: low) [0x009cb768]
class IBase3_00859fb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~IBase3_00859fb0() {}
    // src: GUESS (confidence: low)
    virtual void Unknown3();
};
// src: GUESS (confidence: low) [0x009cb740]
class IBase4_00859fb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~IBase4_00859fb0() {}
    // src: GUESS (confidence: low)
    virtual void Unknown4();
};
// src: GUESS (confidence: low) [0x009cb750]
class IBase5_00859fb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~IBase5_00859fb0() {}
    // src: GUESS (confidence: low)
    virtual void Unknown5();
};
// src: GUESS (confidence: low) [0x009cb784]
class IBase6_00859fb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~IBase6_00859fb0() {}
    // src: GUESS (confidence: low)
    virtual void Unknown6();
};

// src: GUESS (confidence: low)
class __declspec(novtable) Object_00859fb0 : public IBase0_00859fb0, public IBase1_00859fb0, public IBase2_00859fb0,
                        public IBase3_00859fb0, public IBase4_00859fb0, public IBase5_00859fb0,
                        public IBase6_00859fb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Object_00859fb0() {}
    int m_i20;      // src: GUESS (confidence: low)
    void* m_p24;    // src: GUESS (confidence: low)
    void* m_p28;    // src: GUESS (confidence: low)
    float m_f2c;    // src: GUESS (confidence: low)
    float m_f30;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0085ad10
{
    Node_0085ad10* m_pLeft;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_0085ad10
{
    // src: GUESS (confidence: low)
    Iterator_0085ad10(Node_0085ad10* pNode) : m_pNode(pNode) {}

    Node_0085ad10* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0085ad10
{
public:
    // src: GUESS (confidence: low) [0x00680c30]
    Iterator_0085ad10 erase(Iterator_0085ad10 kFirst, Iterator_0085ad10 kLast);
    // src: GUESS (confidence: low)
    __forceinline ~Table_0085ad10()
    {
        erase(Iterator_0085ad10(m_pHead->m_pLeft), Iterator_0085ad10(m_pHead));
        FreeAligned_004959d0(m_pHead);
        m_pHead = 0;
        m_uiSize = 0;
    }

    int m_i00;               // src: GUESS (confidence: low)
    Node_0085ad10* m_pHead;   // src: GUESS (confidence: low)
    unsigned int m_uiSize;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(novtable) Animated_0085ad10 : public Object_00859fb0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unknown0();
    // src: GUESS (confidence: low)
    __forceinline ~Animated_0085ad10()
    {
        if (m_p24)
            FreeControl_0085a1b0(m_p24);
        if (m_p28)
            FStringFree(m_p28);
        m_i20 = 0;
        m_p24 = 0;
        m_p28 = 0;
    }

    int m_i34;            // src: GUESS (confidence: low)
    Table_0085ad10 m_kTable;  // +0x38, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Ptr_0085ad10
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Ptr_0085ad10() { m_p = 0; }
    void* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a1b5ac]
class IBase1_00859fb0;
// src: GUESS (confidence: low)
class __declspec(novtable) Asset_0085ad10 : public IBase1_00859fb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Asset_0085ad10() {}
    char m_ac04[0x4c];
    Ptr_0085ad10 m_kOwner;  // +0x50, src: GUESS (confidence: low)
    char m_ac54[0xc];
};
// src: GUESS (confidence: low)
class Base_0085ad10 : public Asset_0085ad10
{
public:
    // src: GUESS (confidence: low) [0x0085ad10]
    ~Base_0085ad10();
    // src: GUESS (confidence: low)
    virtual void V00();
    Animated_0085ad10 m_kAnimated;  // +0x60, src: GUESS (confidence: low)
};
Base_0085ad10::~Base_0085ad10()
{
}
