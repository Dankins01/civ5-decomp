// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control passes input on (the shared part of slot 0x14, 0x0069d850): the point is moved into the control's space and offered
// to its children from the last to the first, skipping hidden or disabled ones (flags 0x2002);
// the first child that takes it ends the pass. Otherwise, for mouse movement (0x200, 0x245), a
// control with mouse-over handling (flags 0xc000) that accepts the input (slot 0x30) is added to
// the global UI state's hovered list (flag 0x8000, 0x00687190) and its tracker (flag 0x4000,
// 0x0067b2a0). Returns whether a child took the input.

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    float x, y;

    Point2_0069b1b0() {}
    Point2_0069b1b0(float fX, float fY) : x(fX), y(fY) {}
    Point2_0069b1b0(const Point2_0069b1b0& o) : x(o.x), y(o.y) {}

    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    Point2_0069b1b0 operator+(Point2_0069b1b0 o) const
    {
        o.x += x;
        o.y += y;
        return o;
    }
};

// src: GUESS (confidence: low)
struct InputState_00699110
{
    int m_00;
};

// src: GUESS (confidence: low)
struct Item_00687190;

// src: GUESS (confidence: low)
class Owner_00687190
{
public:
    // src: GUESS (confidence: low) [0x00687190]
    void AddIfFlagged(Item_00687190* pItem);
};

// src: GUESS (confidence: low)
struct Target_00799230;

// src: GUESS (confidence: low)
class Tracker_00799230
{
public:
    // src: GUESS (confidence: low) [0x0067b2a0]
    void SetTarget(Target_00799230* target);

    char m_pad00[0x4];
};

// The global UI state; its hovered list and tracker are known by the names of their methods.
// src: GUESS (confidence: low)
struct GlobalState_0055bbf0 : public Owner_00687190
{
    char m_pad0[0x28];
    // src: GUESS (confidence: low)
    Tracker_00799230 m_kTracker;   // +0x28
    char m_pad2c[0x654 - 0x2c];
    // src: GUESS (confidence: low)
    InputState_00699110 m_input;   // +0x654
};

// src: GUESS (confidence: low) [0x02c5941c]
extern GlobalState_0055bbf0* g_pState_0055bbf0;

class InputControl_00699110;

// src: GUESS (confidence: low)
struct ControlList_0069b1b0
{
    void* m_pVtbl;
    // src: GUESS (confidence: low)
    InputControl_00699110** m_ppData; // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiCount; // +0x08

    InputControl_00699110** Begin() const { return m_ppData; }
    InputControl_00699110** End() const { return m_ppData + m_uiCount; }
};

// src: GUESS (confidence: low)
class InputControl_00699110
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual bool PassInput(unsigned int uiMessage, int iArg2, int iArg3, const Point2_0069b1b0* pPoint);
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    // src: GUESS (confidence: low)
    virtual bool HandleInput(InputState_00699110* input, int param);

    // src: GUESS (confidence: low) [0x0069ab30]
    bool DispatchInput(unsigned int uiMessage, int iArg2, int iArg3, const Point2_0069b1b0* pPoint);

    char m_pad04[0x28 - 0x04];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kOffset;     // +0x28
    char m_pad30[0x40 - 0x30];
    // src: GUESS (confidence: low)
    unsigned int m_inputFlags;     // +0x40
    char m_pad44[0x78 - 0x44];
    // src: GUESS (confidence: low)
    ControlList_0069b1b0* m_pChildren; // +0x78
};

bool InputControl_00699110::DispatchInput(unsigned int uiMessage, int iArg2, int iArg3, const Point2_0069b1b0* pPoint)
{
    Point2_0069b1b0 kLocal = *pPoint + m_kOffset;
    if (m_pChildren != 0)
    {
        InputControl_00699110** ppFirst = m_pChildren->Begin() - 1;
        for (InputControl_00699110** pp = m_pChildren->End() - 1; pp != ppFirst; --pp)
        {
            InputControl_00699110* pChild = *pp;
            if (pChild != 0 && (pChild->m_inputFlags & 0x2002) == 0 && pChild->PassInput(uiMessage, iArg2, iArg3, &kLocal))
                return true;
        }
    }
    if ((uiMessage == 0x200 || uiMessage == 0x245) && (m_inputFlags & 0xc000) != 0 &&
        HandleInput(&g_pState_0055bbf0->m_input, (int)pPoint))
    {
        if ((m_inputFlags & 0x8000) != 0)
            g_pState_0055bbf0->AddIfFlagged((Item_00687190*)this);
        if ((m_inputFlags & 0x4000) != 0)
            g_pState_0055bbf0->m_kTracker.SetTarget((Target_00799230*)this);
    }
    return false;
}
