// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Cursor_006867f0 {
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
    virtual void Unused16();
    virtual void Unused17();
    virtual void Unused18();
    virtual void Unused19();
    virtual void Unused20();
    virtual void Unused21();
    virtual void Unused22();
    virtual void Unused23();
    virtual void Unused24();
    virtual void Unused25();
    virtual void Unused26();
    virtual void Unused27();
    virtual void Unused28();
    virtual void Unused29();
    virtual void Unused30();
    virtual void Unused31();
    virtual void Unused32();
    virtual void Destroy();
};
struct Handler_006867f0;
// src: GUESS (confidence: low) [0x02ea20f8]
extern int g_iHardwareCursor_006867f0;
// src: GUESS (confidence: low)
class Cursors_006867f0 {
public:
    void DestroyCursors();
private:
    // src: GUESS (confidence: low) [0x0067c9e0]
    void OnMessage(int iMessage);
    char m_ac00[0x9680];  // src: GUESS (confidence: low)
    Cursor_006867f0* m_pkA;  // src: GUESS (confidence: low)
    Cursor_006867f0* m_pkB;  // src: GUESS (confidence: low)
    bool m_bShown;  // src: GUESS (confidence: low)
    int m_ai968C[94];  // src: GUESS (confidence: low)
    int m_iCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handler_006867f0 {
    Handler_006867f0(Cursors_006867f0* pkOwner, void (Cursors_006867f0::*pfnCall)(int iMessage))
    {
        m_pfnCall = pfnCall;
        m_pkOwner = pkOwner;
    }
    int m_iType;  // src: GUESS (confidence: low)
    Cursors_006867f0* m_pkOwner;  // src: GUESS (confidence: low)
    void (Cursors_006867f0::*m_pfnCall)(int iMessage);
};
// src: GUESS (confidence: low) [0x00685190]
void Unregister_006867f0(const Handler_006867f0& kHandler);
// src: GUESS (confidence: low) [0x006867f0]
void Cursors_006867f0::DestroyCursors()
{
    if (g_iHardwareCursor_006867f0)
    {
        m_pkA->Destroy();
        if (m_pkB)
            m_pkB->Destroy();
        m_pkA = 0;
        m_pkB = 0;
        m_bShown = false;
        Unregister_006867f0(Handler_006867f0(this, &Cursors_006867f0::OnMessage));
    }
    m_iCurrent = 0;
}
