// c5d-cflags: -/EHsc -/GL
// Starts the next sound that is waiting, once the last one has been heard.

// src: GUESS (confidence: low)
struct Game_0078bb20
{
    virtual void __stdcall v00();
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual int __stdcall GetPauseState();
};

// src: GUESS (confidence: low)
class Handle_0078bb20
{
public:
    __forceinline ~Handle_0078bb20()
    {
        if (m_pkGame != 0)
            m_pkGame->Release();
    }
    __forceinline Game_0078bb20* Detach()
    {
        Game_0078bb20* pkGame = m_pkGame;
        m_pkGame = 0;
        return pkGame;
    }

private:
    Game_0078bb20* m_pkGame;
};

// src: GUESS (confidence: low) [0x006c7f00]
Handle_0078bb20 GetGame_0078bb20();

// src: GUESS (confidence: low)
class Sound_0078bb20
{
public:
    // src: GUESS (confidence: low) [0x00874660]
    bool IsActive();
    
    char m_ac00[0x18];
    unsigned int m_uiFlags;
};

// src: GUESS (confidence: low)
class SoundManager_0078bb20
{
public:
    // src: GUESS (confidence: low) [0x0086c1e0]
    Sound_0078bb20* Find(int iSound);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern SoundManager_0078bb20* g_pkSounds_0078bb20;

// src: GUESS (confidence: low)
struct Entry_0078bb20
{
    int m_ai00[3];
    int m_iMessage;
    int m_iSound;
};

// src: GUESS (confidence: low)
struct Iterator_0078bb20
{
    Iterator_0078bb20(Entry_0078bb20* pkEntry) : m_pkEntry(pkEntry) {}

    Entry_0078bb20* m_pkEntry;
};

// src: GUESS (confidence: low)
class SoundMap_0078bb20
{
public:
    // src: GUESS (confidence: low) [0x00669f00]
    Iterator_0078bb20 find(const int& iMessage) const;
    Iterator_0078bb20 end() const { return Iterator_0078bb20(m_pkHead); }

private:
    int m_i00;
    Entry_0078bb20* m_pkHead;
    int m_ai08[4];
};

// src: GUESS (confidence: low)
class MessageSounds_0078bb20
{
public:
    void Update();
    // src: GUESS (confidence: low)
    __forceinline void Step()
    {
        if (m_iPlaying != 0)
        {
            Sound_0078bb20* pkSound = g_pkSounds_0078bb20->Find(m_iPlaying);
            if (pkSound != 0 && (pkSound->IsActive() || (pkSound->m_uiFlags & 0x10)))
                return;
            m_iPlaying = 0;
        }
        int iMessage = 0;
        if (PopMessage(iMessage))
        {
            Entry_0078bb20* pkEntry = m_kSounds.find(iMessage).m_pkEntry;
            if (pkEntry != m_kSounds.end().m_pkEntry)
            {
                if (m_iMuted == -1)
                    m_iPlaying = Play(pkEntry->m_iSound);
                else
                    m_iPlaying = -1;
            }
        }
    }
    // src: GUESS (confidence: low) [0x0078b680]
    bool PopMessage(int& iMessage);
    // src: GUESS (confidence: low) [0x00786f90]
    int Play(int iSound);

private:
    char m_ac00[0x58];
    int m_iMuted;
    char m_ac5c[0xa2c];
    SoundMap_0078bb20 m_kSounds;
    char m_acaa0[0x20];
    int m_iPlaying;
};

// src: GUESS (confidence: low) [0x0078bb20]
void MessageSounds_0078bb20::Update()
{
    Game_0078bb20* pkGame = GetGame_0078bb20().Detach();
    if (pkGame->GetPauseState() == 1)
    {
        pkGame->Release();
        return;
    }
    Step();
    pkGame->Release();
}
