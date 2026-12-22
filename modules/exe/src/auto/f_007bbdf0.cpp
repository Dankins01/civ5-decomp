// src: GUESS (confidence: low)
class Canvas_007bbdf0 {
public:
    virtual void Unused0();
    virtual void Unused1();
    virtual void Close();
    // src: GUESS (confidence: low) [0x007bbdf0]
    long Create();
private:
    // src: GUESS (confidence: low) [0x007bba00]
    long CreateContext();
    // src: GUESS (confidence: low) [0x007bbb60]
    long CreateBitmap(int iBits);
    int m_i4;  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};

long Canvas_007bbdf0::Create()
{
    Close();
    m_iWidth = 160;
    m_iHeight = 43;
    long lResult = CreateContext();
    if (lResult < 0)
        return lResult;
    lResult = CreateBitmap(8);
    if (lResult < 0)
        return lResult;
    return 0;
}
