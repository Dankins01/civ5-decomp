// src: GUESS (confidence: low)
struct Game_007d96b0 {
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
    virtual void Update(float fTime);
    virtual void X22_007d96b0();
    virtual void X23_007d96b0();
    virtual void X24_007d96b0();
    virtual void X25_007d96b0();
    virtual void X26_007d96b0();
    virtual void X27_007d96b0();
    virtual void X28_007d96b0();
    virtual void X29_007d96b0();
    virtual void X30_007d96b0();
    virtual void X31_007d96b0();
    virtual void X32_007d96b0();
    virtual void X33_007d96b0();
    virtual void X34_007d96b0();
    virtual void X35_007d96b0();
    virtual void X36_007d96b0();
    virtual void X37_007d96b0();
    virtual void X38_007d96b0();
    virtual void X39_007d96b0();
    virtual void X40_007d96b0();
    virtual bool IsDesynced();
};
// src: GUESS (confidence: low)
struct Lobby_007d96b0 {
    virtual void Unused0();
    virtual void Unused1();
    virtual void Tick();
};
// src: GUESS (confidence: low)
struct Voice_007d96b0 {
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Tick();
};
// src: GUESS (confidence: low)
class Stats_007d96b0 {
public:
    // src: GUESS (confidence: low) [0x004a1170]
    void Sync();
    int m_ai00[77];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d5930]
void AllocTrace_007d96b0();
// src: GUESS (confidence: low) [0x007d2480]
void Resync_007d96b0();
// src: GUESS (confidence: low)
class Host_007d96b0 {
public:
    void Frame(float fTime);
private:
    // src: GUESS (confidence: low) [0x007d3010]
    bool TryStart();
    // src: GUESS (confidence: low) [0x007d8fe0]
    void Flush();
    Game_007d96b0* m_pkGame;  // src: GUESS (confidence: low)
    Lobby_007d96b0* m_pkLobby;  // src: GUESS (confidence: low)
    Voice_007d96b0* m_pkVoice;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    Stats_007d96b0 m_kStats;  // src: GUESS (confidence: low)
    int m_iFrames;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d96b0]
void Host_007d96b0::Frame(float fTime)
{
    ++m_iFrames;
    if (m_pkGame)
    {
        m_pkGame->Update(fTime);
        TryStart();
    }
    if (m_pkLobby)
        m_pkLobby->Tick();
    if (m_pkVoice)
        m_pkVoice->Tick();
    m_kStats.Sync();
    Flush();
    if (m_pkGame && m_pkGame->IsDesynced())
        AllocTrace_007d96b0();
    Resync_007d96b0();
}
