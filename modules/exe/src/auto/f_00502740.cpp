// c5d-cflags: -/GL
// Moves the effect's tracks on to the current time, and carries out what waits for the end of a track.

// src: GUESS (confidence: low)
class Buffer_00502740
{
public:
    // src: GUESS (confidence: low) [0x00836480]
    void SetByte(unsigned char uiValue, int iIndex);
    int m_i00;
};
// src: GUESS (confidence: low)
struct Values_00502740
{
    float m_fFrom;
    float m_fTo;                 // +0x58
    float m_fPart;               // +0x5c
};
// src: GUESS (confidence: low)
struct Track_00502740
{
    float m_fStart;
    float m_fLength;
    unsigned short m_usMode;     // +0x08
    unsigned char m_ucNext;
    unsigned char m_ucLast;
};
// src: GUESS (confidence: low)
class Effect_00502740
{
public:
    // src: GUESS (confidence: low) [0x005021e0]
    void SetRangeState(int iTrack, short sState);
    // src: GUESS (confidence: low) [0x005022b0]
    void Send();
    int m_ai00[2];
    unsigned int m_uiFlags;      // +0x08
    int m_i0c;
    unsigned int m_uiTracks;     // +0x10
    char m_ac14[0x54 - 0x14];
    Values_00502740 m_akValues[32];  // +0x54
    Track_00502740 m_akTracks[32];   // +0x1d4
    Buffer_00502740 m_kBuffer;       // +0x354
};
// src: GUESS (confidence: low)
__forceinline bool IsZero_00502740(const float& f) { return f > -1e-5f && f < 1e-5f; }
// src: GUESS (confidence: low)
__forceinline float Clamp_00502740(float f, float fLow, float fHigh) { return f < fLow ? fLow : f > fHigh ? fHigh : f; }
// src: GUESS (confidence: low)
class Player_00502740
{
public:
    // src: GUESS (confidence: low) [0x00502740]
    void Update(Effect_00502740* pEffect);
    char m_ac00[0x658];
    float m_fTime;               // +0x658
};

void Player_00502740::Update(Effect_00502740* pEffect)
{
    int bSend = 0;
    for (unsigned int i = 0; i < pEffect->m_uiTracks; ++i)
    {
        Track_00502740& kTrack = pEffect->m_akTracks[i];
        float fLength = kTrack.m_fLength;
        if (IsZero_00502740(kTrack.m_fLength))
        {
            pEffect->m_akValues[i].m_fPart = 0.0f;
        }
        else
        {
            float fPart = (m_fTime - kTrack.m_fStart) / fLength;
            if (fPart < 0.0f)
                fPart = 0.0f;
            else if (fPart > 1.0f)
                fPart = 1.0f;
            pEffect->m_akValues[i].m_fPart = fPart;
            if (fPart >= 1.0f)
            {
                int usMode = kTrack.m_usMode;
                kTrack.m_usMode = 0;
                if (usMode == 1)
                {
                    kTrack.m_ucLast = kTrack.m_ucNext;
                    pEffect->m_kBuffer.SetByte(kTrack.m_ucNext, i);
                    bSend = 1;
                }
                else if (usMode == 2)
                {
                    pEffect->m_uiFlags = (pEffect->m_uiFlags & ~15) | kTrack.m_ucNext;
                }
                if (pEffect->m_akValues[i].m_fTo > 0.0f)
                    pEffect->SetRangeState(i, 1);
            }
        }
    }
    if (bSend)
        pEffect->Send();
}
