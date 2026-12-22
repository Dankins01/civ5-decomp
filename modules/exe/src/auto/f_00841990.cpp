// c5d-cflags: -/GL
// Starts tracking a sound: takes a free slot out of 64 for it, or stops it when there is none.

// src: GUESS (confidence: low)
class FieldOwner_0090e840
{
public:
    // src: GUESS (confidence: low) [0x00874820]
    bool HasField20() const;
    // src: GUESS (confidence: low) [0x00874dc0]
    void Stop_00874dc0();
    char m_pad00[0xa4];
    void* m_pSource;  // +0xa4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slot_00841990
{
    FieldOwner_0090e840* m_pSound;  // src: GUESS (confidence: low)
    float m_fTime;                  // src: GUESS (confidence: low)
    int m_iOwner;                   // src: GUESS (confidence: low)
    bool m_bUsed : 1;               // src: GUESS (confidence: low)
    bool m_bHasField20 : 1;         // src: GUESS (confidence: low)
    bool m_bFlag : 1;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SoundSystem_00841990
{
public:
    // src: GUESS (confidence: low) [0x00841990]
    void Track(FieldOwner_0090e840* pSound, int iOwner, bool bFlag);
    char m_pad00[0x6c];
    Slot_00841990 m_akSlots[64];  // +0x6c, src: GUESS (confidence: low)
};

void SoundSystem_00841990::Track(FieldOwner_0090e840* pSound, int iOwner, bool bFlag)
{
    if (!pSound || !pSound->m_pSource)
        return;
    for (int i = 0; i < 64; ++i)
    {
        Slot_00841990& kSlot = m_akSlots[i];
        if (!kSlot.m_bUsed)
        {
            kSlot.m_bUsed = true;
            kSlot.m_fTime = 0.0f;
            kSlot.m_iOwner = iOwner;
            kSlot.m_pSound = pSound;
            kSlot.m_bHasField20 = pSound->HasField20();
            kSlot.m_bFlag = bFlag;
            return;
        }
    }
    pSound->Stop_00874dc0();
}
