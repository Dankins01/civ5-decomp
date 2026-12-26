// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the scope's constructor lets the compiler read the saved values ahead of the writes
// through the saved pointers, as the original does.
// Starts the game's sound, unless the graphics engine was told to do without.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iKind, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
struct SavedValue_00494850
{
    // src: GUESS (confidence: low)
    __forceinline ~SavedValue_00494850() { *m_piTarget = m_iPrevious; }
    int* m_piTarget;  // src: GUESS (confidence: low)
    int m_iPrevious;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HandlerScope_00493f30
{
    // src: GUESS (confidence: low) [0x00493f30]
    explicit __declspec(noalias) HandlerScope_00493f30(int iHandler);
    SavedValue_00494850 m_kFirst;  // src: GUESS (confidence: low)
    SavedValue_00494850 m_kSecond;  // src: GUESS (confidence: low)
    SavedValue_00494850 m_kThird;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_00494850
{
    char m_ac000[0x940];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_00494850* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class Config_008420c0;
// src: GUESS (confidence: low)
class AudioGame_008420c0
{
public:
    // src: GUESS (confidence: low) [0x00842780]
    AudioGame_008420c0();
    // src: GUESS (confidence: low) [0x008420c0]
    bool Init(Config_008420c0* pConfig);
    char m_ac000[0x34];  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
    char m_ac035[0x24];  // src: GUESS (confidence: low)
    bool m_b59;  // src: GUESS (confidence: low)
    char m_ac05a[0x412];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05de5df4]
extern AudioGame_008420c0* g_pkDevice_00665d50;
// src: GUESS (confidence: low)
class Source_00494850
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused004();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09c();
    // src: GUESS (confidence: low)
    virtual void __thiscall Connect();
};
// src: GUESS (confidence: low) [0x05de5df0]
extern Source_00494850* g_pkSource_004f20d0;
// src: GUESS (confidence: low)
class Options_00665480
{
public:
    // src: GUESS (confidence: low) [0x00790650]
    void Prepare();
    // src: GUESS (confidence: low) [0x00792df0]
    void StartSound();
};
// src: GUESS (confidence: low) [0x02c63570]
extern Options_00665480 g_kOptions_00665480;
// src: GUESS (confidence: low)
class App_00494850
{
public:
    // src: GUESS (confidence: low) [0x00494850]
    int StartSound();

private:
    char m_ac0000[0x6e4];  // src: GUESS (confidence: low)
    Config_008420c0* m_pConfig;  // src: GUESS (confidence: low)
    char m_ac06e8[0xcc8];  // src: GUESS (confidence: low)
    bool m_bSwitchHandlers;  // src: GUESS (confidence: low)
};

int App_00494850::StartSound()
{
    if (g_pEngineOwner_0076c1c0->m_uiFlags & 0x400)
    {
        if (g_pkDevice_00665d50 == 0)
        {
            g_pkDevice_00665d50 = new (1, "G:\\BuildAgent\\work\\a44d3f775c9d8d84\\branches\\Civ5Expansion2\\FirePlace\\FireEngine2\\FAudioGame.h", 57, 2, 0) AudioGame_008420c0;
            if (g_pkDevice_00665d50 == 0)
                return 0;
        }
        if (!g_pkDevice_00665d50->m_bReady)
        {
            g_pkDevice_00665d50->Init(m_pConfig);
            g_pkDevice_00665d50->m_b59 = true;
            g_pkSource_004f20d0->Connect();
            g_kOptions_00665480.Prepare();
            if (m_bSwitchHandlers)
            {
                HandlerScope_00493f30 kScope(1);
                g_kOptions_00665480.StartSound();
            }
            else
                g_kOptions_00665480.StartSound();
        }
    }
    return 1;
}
