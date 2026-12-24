// Passes a setting on to the panel's three parts that may be missing, then to the panel itself.

// src: GUESS (confidence: low)
class Control_006ad840
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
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
    virtual void SetV(int iFirst, bool bSecond);
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31(int iFirst);
    // src: GUESS (confidence: low) [0x0069a120]
    void SetBase(int iFirst, bool bSecond);
    char m_ac04[0xc4];
};
// src: GUESS (confidence: low)
class Panel_006b1ee0 : public Control_006ad840
{
public:
    // src: GUESS (confidence: low) [0x006b1ee0]
    void SetV(int iFirst, bool bSecond);
private:
    Control_006ad840* m_pUp;     // +0xc8, src: GUESS (confidence: low)
    Control_006ad840* m_pDown;   // +0xcc, src: GUESS (confidence: low)
    Control_006ad840* m_pThumb;  // +0xd0, src: GUESS (confidence: low)
};
void Panel_006b1ee0::SetV(int iFirst, bool bSecond)
{
    if (m_pThumb)
        m_pThumb->SetV(iFirst, bSecond);
    if (m_pUp)
        m_pUp->SetV(iFirst, bSecond);
    if (m_pDown)
        m_pDown->SetV(iFirst, bSecond);
    Control_006ad840::SetBase(iFirst, bSecond);
}
