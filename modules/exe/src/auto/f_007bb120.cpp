// Passes a value on to whichever of two objects has the given id.
// src: GUESS (confidence: low)
class Object_007bb120
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v0a();  // src: GUESS (confidence: low)
    virtual void v0b();  // src: GUESS (confidence: low)
    virtual void v0c();  // src: GUESS (confidence: low)
    virtual void v0d();  // src: GUESS (confidence: low)
    virtual void v0e();  // src: GUESS (confidence: low)
    virtual void v0f();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual void v16();  // src: GUESS (confidence: low)
    virtual void v17();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v19();  // src: GUESS (confidence: low)
    virtual void v1a();  // src: GUESS (confidence: low)
    virtual void v1b();  // src: GUESS (confidence: low)
    virtual void v1c();  // src: GUESS (confidence: low)
    virtual void v1d();  // src: GUESS (confidence: low)
    virtual void v1e();  // src: GUESS (confidence: low)
    virtual void v1f();  // src: GUESS (confidence: low)
    virtual void v20();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Accept(int iValue);
    // src: GUESS (confidence: low) [0x007bc060]
    int GetId();
};

// src: GUESS (confidence: low)
struct Host_007bb120
{
    char m_pad00[8];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Object_007bb120* m_pSecond;
    int m_i0c;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Object_007bb120* m_pFirst;

    // src: GUESS (confidence: low) [0x007bb120]
    void Accept(int iId, int iValue);
};

void Host_007bb120::Accept(int iId, int iValue)
{
    if (m_pFirst && iId == m_pFirst->GetId())
    {
        m_pFirst->Accept(iValue);
        return;
    }
    if (m_pSecond && iId == m_pSecond->GetId())
        m_pSecond->Accept(iValue);
}
