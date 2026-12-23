extern "C" int __stdcall SetPresenter(int iDevice, void* pkSwapChain, int iWindow);
// src: GUESS (confidence: low)
class Presenter_007bc150 {
public:
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Begin();
    virtual void Reset();
    virtual void End();
    virtual void Unused6();
    virtual void* GetSource();
};
// src: GUESS (confidence: low)
class Layout_007bc150 {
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
    virtual void Fill(Presenter_007bc150* pkPresenter);
};
// src: GUESS (confidence: low)
class Window_007bc150 {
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
    virtual void Unused33();
    virtual int Prepare(void* pSource);
    int Refresh();
private:
    // src: GUESS (confidence: low) [0x007bbfa0]
    void SetResult(int iResult);
    int m_ai04[18];  // src: GUESS (confidence: low)
    int m_iDevice;  // src: GUESS (confidence: low)
    Layout_007bc150* m_pkLayout;  // src: GUESS (confidence: low)
    int m_iWindow;  // src: GUESS (confidence: low)
    Presenter_007bc150* m_pkPresenter;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007bc150]
int Window_007bc150::Refresh()
{
    int iWindow = m_iWindow;
    if (m_pkLayout && m_iDevice != -1 && iWindow)
    {
        m_pkPresenter->Reset();
        m_pkPresenter->Begin();
        m_pkLayout->Fill(m_pkPresenter);
        m_pkPresenter->End();
        void* pSource = m_pkPresenter->GetSource();
        if (Prepare(pSource))
            SetResult(SetPresenter(m_iDevice, pSource, iWindow));
        return m_iDevice != -1;
    }
    return 1;
}
