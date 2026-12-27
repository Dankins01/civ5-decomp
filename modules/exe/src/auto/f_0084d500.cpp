// c5d-cflags: -/EHsc -/GL
// Starts a sound that was opened by its name, if sound is on: by the device or by the sound system, whichever opened it.

// src: GUESS (confidence: low)
class RefObject_0084d500
{
public:
    virtual ~RefObject_0084d500();
    __forceinline void Release()
    {
        if (--m_iReferences <= 0)
            delete this;
    }

    int m_iReferences;
};

// src: GUESS (confidence: low)
class RefPtr_0084d500
{
public:
    __forceinline RefPtr_0084d500(RefObject_0084d500* pkObject) : m_pkObject(pkObject)
    {
        if (m_pkObject)
            ++m_pkObject->m_iReferences;
    }
    __forceinline ~RefPtr_0084d500()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }

    RefObject_0084d500* m_pkObject;
};

// src: GUESS (confidence: low)
struct Vector_0084d500
{
    Vector_0084d500(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}

    float m_fX;
    float m_fY;
    float m_fZ;
};

// src: GUESS (confidence: low)
class Device_0084d500
{
public:
    // src: GUESS (confidence: low) [0x00841870]
    int Start(int iSound, float fX, float fY, int iA, float fVolume, int iB, int iC, int iD);
    // src: GUESS (confidence: low) [0x008428b0]
    void* Play(int iScript, RefPtr_0084d500 kOwner, const Vector_0084d500& kPlace, float fY, int iPlace, float fVolume,
               float fPitch, float fFade, int iPriority, int iLoops, int iFlags);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_0084d500* g_pkDevice_0084d500;
// src: GUESS (confidence: low) [0x00b311e8]
extern bool g_bSound_0084d500;

// src: GUESS (confidence: low)
class NamedSound_0084d500
{
public:
    void Play(int iUnused);
    // src: GUESS (confidence: low) [0x0084d210]
    bool Open();

private:
    char m_ac00[0x90];
    int m_iKind;
    int m_iSound;
};

// src: GUESS (confidence: low) [0x0084d500]
void NamedSound_0084d500::Play(int)
{
    if (g_bSound_0084d500 && Open())
    {
        Device_0084d500* pkDevice = g_pkDevice_0084d500;
        if (m_iKind == 3)
            pkDevice->Start(m_iSound, -1.0f, -1.0f, -1, -1.0f, -1, -1, -1);
        else if (m_iKind == 4)
            pkDevice->Play(m_iSound, 0, Vector_0084d500(-1.0f, -1.0f, -1.0f), -1.0f, -1, -1.0f, -1.0f, -1.0f, -1, -1, -1);
    }
}
