// c5d-cflags: -/GL
// Sets a scroll panel up: initialises its two buttons and its scroll bar, has them call the panel back, and works out
// the panel's sizes.

// A callback: an object and the function to call with it.
// src: GUESS (confidence: low)
struct Callback_006b48c0
{
    // src: GUESS (confidence: low)
    __forceinline void Set(void* pObject, void (*pfnCall)())
    {
        m_pfnCall = pfnCall;
        m_pObject = pObject;
    }
    void* m_pObject;      // src: GUESS (confidence: low)
    void (*m_pfnCall)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_006b48c0
{
public:
    // src: GUESS (confidence: low)
    virtual void V0();
    // src: GUESS (confidence: low)
    virtual void V1();
    // src: GUESS (confidence: low)
    virtual void V2();
    // src: GUESS (confidence: low)
    virtual void V3();
    // src: GUESS (confidence: low)
    virtual void Initialize();
};
// src: GUESS (confidence: low)
class Button_006b48c0 : public Part_006b48c0
{
public:
    char m_pad04[0xb8];
    Callback_006b48c0 m_kOnClick;  // +0xbc, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ScrollBar_006b48c0 : public Part_006b48c0
{
public:
    char m_pad04[0x10c];
    Callback_006b48c0 m_kOnScroll;  // +0x110, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006b3e40]
void OnFirstButton_006b3e40();
// src: GUESS (confidence: low) [0x006b3e60]
void OnSecondButton_006b3e60();
// src: GUESS (confidence: low) [0x006b3e80]
void OnScroll_006b3e80();

// src: GUESS (confidence: low)
class ScrollPanel_006b48c0
{
public:
    // src: GUESS (confidence: low) [0x006b48c0]
    void Initialize();
    // src: GUESS (confidence: low) [0x0069a930]
    void InitializeBase();
    // src: GUESS (confidence: low) [0x006b4380]
    void CalculateInternalSize();
    // src: GUESS (confidence: low) [0x00699ac0]
    void Finish();
    char m_pad00[0xc8];
    Button_006b48c0* m_pFirst;         // +0xc8, src: GUESS (confidence: low)
    Button_006b48c0* m_pSecond;        // +0xcc, src: GUESS (confidence: low)
    ScrollBar_006b48c0* m_pScrollBar;  // +0xd0, src: GUESS (confidence: low)
};

void ScrollPanel_006b48c0::Initialize()
{
    if (m_pFirst)
    {
        m_pFirst->Initialize();
        m_pFirst->m_kOnClick.Set(this, OnFirstButton_006b3e40);
    }
    if (m_pSecond)
    {
        m_pSecond->Initialize();
        m_pSecond->m_kOnClick.Set(this, OnSecondButton_006b3e60);
    }
    if (m_pScrollBar)
    {
        m_pScrollBar->Initialize();
        m_pScrollBar->m_kOnScroll.Set(this, OnScroll_006b3e80);
    }
    InitializeBase();
    CalculateInternalSize();
    Finish();
}
