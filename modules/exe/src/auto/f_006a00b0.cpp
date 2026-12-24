// Handles a click on the control: remembers where it was and starts dragging. Anything else goes to the plain control.

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct InputState_00699110
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    char m_ac000[0x654];
    InputState_00699110 m_kInput;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class InputControl_00699110
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    // src: GUESS (confidence: low) [0x0069d850]
    virtual bool PassInput(unsigned int uiMessage, int iArg2, int iArg3, const Point2_0069b1b0* pPoint);
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual bool HandleInput(InputState_00699110* pInput, int iParam);
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void StartDrag();

    char m_ac04[0x3c];
    unsigned int m_uiFlags;     // +0x40, src: GUESS (confidence: low)
    char m_ac44[0x50];
    Point2_0069b1b0 m_kClick;  // +0x94, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class DragControl_006a00b0 : public InputControl_00699110
{
public:
    // src: GUESS (confidence: low) [0x006a00b0]
    virtual bool PassInput(unsigned int uiMessage, int iArg2, int iArg3, const Point2_0069b1b0* pPoint);
};
bool DragControl_006a00b0::PassInput(unsigned int uiMessage, int iArg2, int iArg3, const Point2_0069b1b0* pPoint)
{
    if (!(m_uiFlags & 0x420000) && (uiMessage == 0x201 || uiMessage == 0x246))
    {
        if (HandleInput(&g_pUI_004d3970->m_kInput, (int)pPoint))
        {
            m_kClick = *pPoint;
            StartDrag();
            return true;
        }
    }
    return InputControl_00699110::PassInput(uiMessage, iArg2, iArg3, pPoint);
}
