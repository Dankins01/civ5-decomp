// src: GUESS (confidence: low)
struct Sound_00786f90 {
    Sound_00786f90() : m_iHandle(-1), m_fA(-1.0f), m_fB(-1.0f), m_i0C(0) {}
    int m_iHandle;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Device_00786f90 {
public:
    // src: GUESS (confidence: low) [0x00841aa0]
    int Play(int iType, int iSound, int iFlags);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00786f90* g_pkDevice_00786f90;
// src: GUESS (confidence: low)
class Log_00786f90 {
public:
    // src: GUESS (confidence: low) [0x007906b0]
    void Add(const int* piKey, const Sound_00786f90* pkSound);
    // src: GUESS (confidence: low) [0x00790a00]
    void Remove(const int* piKey);
};
// src: GUESS (confidence: low) [0x02c63570]
extern Log_00786f90 g_kLog_00786f90;
// src: GUESS (confidence: low) [0x00786f90]
void __stdcall Play_00786f90(int iSound)
{
    Sound_00786f90 kSound;
    kSound.m_iHandle = g_pkDevice_00786f90->Play(3, iSound, 0);
    int iKey = -1;
    g_kLog_00786f90.Add(&iKey, &kSound);
    iKey = iKey;
    g_kLog_00786f90.Remove(&iKey);
}
