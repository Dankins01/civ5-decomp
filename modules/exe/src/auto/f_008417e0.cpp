// src: GUESS (confidence: low)
class Host_008417e0 {
public:
    // src: GUESS (confidence: low) [0x008741d0]
    int Play(int iSound, float fVolume, float fPitch, int iFlags);
};
// src: GUESS (confidence: low) [0x05efc9ec]
extern Host_008417e0* g_pkHost_008417e0;

// src: GUESS (confidence: low)
class Device_008417e0 {
public:
    // src: GUESS (confidence: low) [0x008417e0]
    int Play(int iSound, float fVolume, float fPitch, int iFlags);
private:
    int m_ai0[22];  // src: GUESS (confidence: low)
    bool m_bOpen;  // src: GUESS (confidence: low)
};

int Device_008417e0::Play(int iSound, float fVolume, float fPitch, int iFlags)
{
    if (g_pkHost_008417e0 && m_bOpen)
        return g_pkHost_008417e0->Play(iSound, fVolume, fPitch, iFlags);
    return 0;
}
