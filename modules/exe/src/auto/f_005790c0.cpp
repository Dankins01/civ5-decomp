// c5d-cflags: -/arch:SSE2 +/arch:SSE
// src: GUESS (confidence: low)
class Effect_005790c0 {
public:
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Unused3();
    virtual void Unused4();
    virtual void Unused5();
    virtual void Unused6();
    virtual void Unused7();
    virtual void Unused8();
    virtual void Unused9();
    virtual void Unused10();
    virtual void Unused11();
    virtual void Unused12();
    virtual void Unused13();
    virtual void Unused14();
    virtual void Unused15();
    virtual void Fade(int iMode, float fTime);
};
// src: GUESS (confidence: low)
struct Item_005790c0 {
    int m_ai00[20];  // src: GUESS (confidence: low)
    Effect_005790c0** m_ppkFirst;  // src: GUESS (confidence: low)
    Effect_005790c0** m_ppkLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Handle_005790c0 {
public:
    void Fade(float fTime, bool bReset);
private:
    // src: GUESS (confidence: low) [0x00579050]
    void Reset();
    int m_i00;  // src: GUESS (confidence: low)
    Item_005790c0* m_pkItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005790c0]
void Handle_005790c0::Fade(float fTime, bool bReset)
{
    Item_005790c0* pkItem = m_pkItem;
    if (bReset)
        Reset();
    for (Effect_005790c0** ppkEffect = pkItem->m_ppkFirst; ppkEffect != pkItem->m_ppkLast; ++ppkEffect)
        (*ppkEffect)->Fade(4, fTime);
}
