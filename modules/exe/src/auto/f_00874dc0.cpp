// c5d-cflags: -/GL
// Stops a sound that is playing.
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00874dc0(int iLevel, const char* szFormat, ...);

// src: GUESS (confidence: low)
struct Slot_00875110
{
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
};

// src: GUESS (confidence: low)
class Driver_00874dc0
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    // src: GUESS (confidence: low)
    virtual void StopSound(int iKind, void* pObject);
};
// src: GUESS (confidence: low)
class Engine_00874dc0
{
public:
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetSoundName(int iSound, bool b3D);
    char m_ac00[0x9c];         // src: GUESS (confidence: low)
    Driver_00874dc0* m_pDriver; // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00874dc0* g_pkEngine_00874dc0;

// Only the last step of stopping a sound; the same object under the name it already has.
// src: GUESS (confidence: low)
class Sound_00874710
{
public:
    // src: GUESS (confidence: low) [0x00874710]
    void Stop();
};

// src: EXE
class FSound
{
public:
    // src: EXE [0x00874dc0]
    bool Stop();

private:
    // src: GUESS (confidence: low)
    __forceinline bool IsReady() const
    {
        return !m_bBlocked && (m_ucFlags & 0x01)
            && (((m_ucFlags & 0x10) && (m_ucFlags & 0x20))
                || ((m_ucFlags & 0x02)
                    && (m_eState == 2 || m_eState == 3 || (m_pSlots != 0 && m_pSlots[m_iSlot].m_i04 != 0))));
    }

    int m_i00;                // src: GUESS (confidence: low)
    int m_eState;             // src: GUESS (confidence: low)
    char m_ac08[0xc];         // src: GUESS (confidence: low)
    void* m_pObject;          // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
    char m_ac19[3];           // src: GUESS (confidence: low)
    int m_iSound;             // src: GUESS (confidence: low)
    char m_ac20[8];           // src: GUESS (confidence: low)
    bool m_bBlocked;          // src: GUESS (confidence: low)
    char m_ac29[0xb];         // src: GUESS (confidence: low)
    int m_iSlot;              // src: GUESS (confidence: low)
    bool m_b3D;               // src: GUESS (confidence: low)
    char m_ac39[0x13];        // src: GUESS (confidence: low)
    Slot_00875110* m_pSlots;  // src: GUESS (confidence: low)
};

bool FSound::Stop()
{
    if (!IsReady() && !(m_ucFlags & 0x04))
        return true;
    if (m_pSlots == 0)
    {
        Log_00874dc0(1, "FSound::Stop(): Sound has no shared sound data.");
        return false;
    }
    Log_00874dc0(3, "INFO: Stop: Stoping playback for '%s'", g_pkEngine_00874dc0->GetSoundName(m_iSound, m_b3D));
    g_pkEngine_00874dc0->m_pDriver->StopSound(m_eState, m_pObject);
    m_ucFlags &= ~0x06;
    reinterpret_cast<Sound_00874710*>(this)->Stop();
    return true;
}
