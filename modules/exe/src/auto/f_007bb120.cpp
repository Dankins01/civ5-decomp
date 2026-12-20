// Passes a value on to whichever of two objects has the given id.
// src: GUESS (confidence: low)
class Object_007bb120
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    // src: GUESS (confidence: low)
    virtual void Accept(int iValue);
    // src: GUESS (confidence: low) [0x007bc060]
    int GetId();
};

// src: GUESS (confidence: low)
struct Host_007bb120
{
    char m_pad00[8];
    // src: GUESS (confidence: low)
    Object_007bb120* m_pSecond;
    int m_i0c;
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
