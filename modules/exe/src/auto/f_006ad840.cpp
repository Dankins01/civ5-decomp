// src: GUESS (confidence: low)
class Control_006ad840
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
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void SetV(int iFirst, bool bSecond);
    // src: GUESS (confidence: low) [0x0069a120]
    void SetBase(int iFirst, bool bSecond);
    char m_pad04[0x80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PoolObject_006ad840 : public Control_006ad840
{
public:
    void Set(int iFirst, bool bSecond);
    char m_pad84[0x10];  // src: GUESS (confidence: low)
    Control_006ad840* m_pkItem;  // src: GUESS (confidence: low)
    Control_006ad840 m_kFirst;  // src: GUESS (confidence: low)
    char m_pad11C[0x314 - 0x11c];  // src: GUESS (confidence: low)
    Control_006ad840 m_kSecond;  // src: GUESS (confidence: low)
    char m_pad398[0x3e8 - 0x398];  // src: GUESS (confidence: low)
    Control_006ad840 m_kThird;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006ad840]
void PoolObject_006ad840::Set(int iFirst, bool bSecond)
{
    if (m_pkItem != 0)
        m_pkItem->SetV(iFirst, bSecond);
    m_kFirst.SetV(iFirst, bSecond);
    m_kSecond.SetV(iFirst, bSecond);
    m_kThird.SetV(iFirst, bSecond);
    Control_006ad840::SetBase(iFirst, bSecond);
}
