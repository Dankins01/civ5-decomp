// src: GUESS (confidence: low)
class Host_008757c0 {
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
    virtual void Update(int iKind, int iItem);
};
// src: GUESS (confidence: low)
struct Engine_008757c0 {
    int m_ai0[39];  // src: GUESS (confidence: low)
    Host_008757c0* m_pkHost;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_008757c0* g_pkEngine_008757c0;

// src: GUESS (confidence: low)
class Item_008757c0 {
public:
    // src: GUESS (confidence: low) [0x008757c0]
    void Run();
private:
    // src: GUESS (confidence: low) [0x00874e70]
    void Update();
    int m_i0;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_ai8[3];  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
};

void Item_008757c0::Run()
{
    if (m_iKind == 2 || m_iKind == 3)
        g_pkEngine_008757c0->m_pkHost->Update(m_iKind, m_iItem);
    else
        Update();
}
