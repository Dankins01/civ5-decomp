// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Part_007ba640 {
public:
    // src: GUESS (confidence: low) [0x007ba910]
    Part_007ba640();
    virtual void v0();
    virtual void Init();
    virtual void v2();
    virtual void SetPosition(int iX, int iY);
    virtual void v4();
    virtual void v5();
    virtual void SetSize(int iWidth, int iHeight);
private:
    int m_ai4[18];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Window_007ba640 {
public:
    // src: GUESS (confidence: low) [0x007ba640]
    Part_007ba640* CreatePart(int iWidth, int iHeight);
private:
    // src: GUESS (confidence: low) [0x007bae90]
    void AddPart(Part_007ba640* pkPart);
    int m_i0;  // src: GUESS (confidence: low)
};

Part_007ba640* Window_007ba640::CreatePart(int iWidth, int iHeight)
{
    Part_007ba640* pkPart = new Part_007ba640;
    pkPart->Init();
    pkPart->SetPosition(0, 0);
    pkPart->SetSize(iWidth, iHeight);
    AddPart(pkPart);
    return pkPart;
}
