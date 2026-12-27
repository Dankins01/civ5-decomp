// c5d-cflags: -/EHsc -/GL
// Says whether a sound at some place can be heard: always within the inner distance, never past the outer one, and in
// between when the volume left by the sound's kind of fading is not next to nothing.
#include <math.h>

// src: GUESS (confidence: low)
struct Vector3_0086cf30
{
    // src: GUESS (confidence: low)
    Vector3_0086cf30() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f) {}
    // src: GUESS (confidence: low)
    Vector3_0086cf30(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    // src: GUESS (confidence: low)
    Vector3_0086cf30 operator-() const { return Vector3_0086cf30(-m_fX, -m_fY, -m_fZ); }
    // src: GUESS (confidence: low)
    Vector3_0086cf30 operator+(const Vector3_0086cf30& kOther) const
    {
        return Vector3_0086cf30(m_fX + kOther.m_fX, m_fY + kOther.m_fY, m_fZ + kOther.m_fZ);
    }
    // src: GUESS (confidence: low)
    float GetLength() const { return sqrtf(m_fX * m_fX + m_fY * m_fY + m_fZ * m_fZ); }

    float m_fX;
    float m_fY;
    float m_fZ;
};
// src: GUESS (confidence: low)
class Ears_0086cf30
{
public:
    // src: GUESS (confidence: low) [0x0087dd80]
    void GetPlace(Vector3_0086cf30* pkPlace) const;
};
// src: GUESS (confidence: low)
class Settings_0086cf30
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual float GetFade();
};

// The part of the volume that is left at a distance, for each kind of fading.
// src: GUESS (confidence: low) [0x00885530]
float __stdcall FadeDefault_0086cf30(int iUnused, float fDistance, float fFade, float fInner, float fOuter);
// src: GUESS (confidence: low) [0x00885440]
float __stdcall FadeFirst_0086cf30(int iUnused, float fDistance, float fFade, float fInner, float fOuter);
// src: GUESS (confidence: low) [0x008854f0]
float __stdcall FadeSecond_0086cf30(int iUnused, float fDistance, float fFade, float fInner, float fOuter);

// src: GUESS (confidence: low)
class Engine_0086cf30
{
public:
    // src: GUESS (confidence: low) [0x0086cf30]
    bool IsAudible(float fInner, float fOuter, const Vector3_0086cf30& kPlace);

    char m_ac000[0x9c];
    Settings_0086cf30* m_pkSettings;  // +0x09c
    char m_ac0a0[0x1c];
    int m_iFading;                    // +0x0bc
    char m_ac0c0[0x9bc];
    Ears_0086cf30* m_pkEars;          // +0xa7c
};

bool Engine_0086cf30::IsAudible(float fInner, float fOuter, const Vector3_0086cf30& kPlace)
{
    if (!m_pkEars)
        return false;
    Vector3_0086cf30 kEars;
    m_pkEars->GetPlace(&kEars);
    float fDistance = (kEars + -kPlace).GetLength();
    if (fDistance <= fInner)
        return true;
    if (fDistance > fOuter)
        return false;
    float fVolume;
    switch (m_iFading)
    {
    case -1:
        fVolume = FadeDefault_0086cf30(0, fDistance, m_pkSettings->GetFade(), fInner, fOuter);
        break;
    case 0:
        fVolume = FadeFirst_0086cf30(0, fDistance, m_pkSettings->GetFade(), fInner, fOuter);
        break;
    case 1:
        fVolume = FadeSecond_0086cf30(0, fDistance, m_pkSettings->GetFade(), fInner, fOuter);
        break;
    default:
        return false;
    }
    return fVolume >= 0.001;
}
