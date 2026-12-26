// c5d-cflags: -/EHsc -/GL
// Makes the listener if there is none yet, and gives it its first state: at the origin, looking along z with y up.
// This file's own copy of a message that f_00870e40.cpp has too.
// src: EXE [0x009ce6c0]
extern const char g_szNoListener_009ce6c0[];

// src: GUESS (confidence: medium) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);

struct RefCounted87ded0
{
    virtual ~RefCounted87ded0() {}
    void Release()
    {
        if (--m_refCount <= 0)
            delete this;
    }

    int m_refCount;  // src: GUESS (confidence: low)
};

struct Vector_0086da40
{
    Vector_0086da40() {}
    Vector_0086da40(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};

class Obj87ded0
{
public:
    Obj87ded0() : m_ptr(0)
    {
        m_kPosition.m_fX = 0.0f;
        m_kPosition.m_fY = 0.0f;
        m_kPosition.m_fZ = 0.0f;
        m_kUp.m_fX = 0.0f;
        m_kUp.m_fY = 1.0f;
        m_kUp.m_fZ = 0.0f;
        m_kForward.m_fX = 0.0f;
        m_kForward.m_fY = 0.0f;
        m_kForward.m_fZ = 1.0f;
    }
    ~Obj87ded0()
    {
        if (m_ptr)
            m_ptr->Release();
    }

    Vector_0086da40 m_kPosition;  // src: GUESS (confidence: low)
    Vector_0086da40 m_kUp;  // src: GUESS (confidence: low)
    Vector_0086da40 m_kForward;  // src: GUESS (confidence: low)
    RefCounted87ded0* m_ptr;  // src: GUESS (confidence: low)
};

class TexTransform_0087dfb0;
// src: GUESS (confidence: low) [0x0087e170]
TexTransform_0087dfb0* CreateTexTransform_0087e170();

class CameraState_0087e100
{
public:
    // src: GUESS (confidence: low) [0x0087e100]
    bool Apply(const Obj87ded0& kState);
};

class AudioManager_00783720
{
public:
    // src: GUESS (confidence: low) [0x0086da40]
    bool CreateListener();

    char m_ac000[0xa7c];
    TexTransform_0087dfb0* m_pkListener;  // src: GUESS (confidence: low)
};

bool AudioManager_00783720::CreateListener()
{
    Obj87ded0 kState;
    if (m_pkListener == 0)
        m_pkListener = CreateTexTransform_0087e170();
    if (!reinterpret_cast<CameraState_0087e100*>(m_pkListener)->Apply(kState))
    {
        Log_00422eb0(1, g_szNoListener_009ce6c0);
        return false;
    }
    return true;
}
