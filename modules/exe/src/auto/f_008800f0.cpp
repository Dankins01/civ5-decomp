// c5d-cflags: -/EHsc -/GL +/GS-
// Gives a place around the listener for a sound, on one of its sides and at the given distance.
// src: GUESS (confidence: low)
struct Vector3_008800f0
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_008800f0() : x(0.0f), y(0.0f), z(0.0f) {}
    // src: GUESS (confidence: low)
    __forceinline Vector3_008800f0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vector3_008800f0 operator*(float f) const { return Vector3_008800f0(x * f, y * f, z * f); }
    // src: GUESS (confidence: low)
    __forceinline Vector3_008800f0 operator+(const Vector3_008800f0& k) const { return Vector3_008800f0(x + k.x, y + k.y, z + k.z); }

    float x, y, z;
};
// src: GUESS (confidence: low)
class Listener_008800f0
{
public:
    // src: GUESS (confidence: low) [0x0087dd80]
    void GetPlace(Vector3_008800f0* pkPlace) const;
};
// src: GUESS (confidence: low)
class Engine_008800f0
{
public:
    // src: GUESS (confidence: low) [0x0086c4a0]
    Listener_008800f0* GetListener();
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_008800f0* g_pkEngine_008800f0;
// src: GUESS (confidence: low)
class Random_008800f0
{
public:
    // src: GUESS (confidence: low) [0x004603a0]
    unsigned int GetBelow(unsigned int uiEnd);
};
// src: GUESS (confidence: low) [0x00885550]
Random_008800f0* GetRandom_008800f0();

// src: GUESS (confidence: low)
enum Side_008800f0
{
    SIDE_ANY_008800f0 = 1,
    SIDE_SAME_008800f0,
    SIDE_FRONT_008800f0,
    SIDE_BACK_008800f0,
    SIDE_BACK_LEFT_008800f0,
    SIDE_BACK_RIGHT_008800f0,
    SIDE_LEFT_008800f0,
    SIDE_RIGHT_008800f0,
    SIDE_FRONT_LEFT_008800f0,
    SIDE_FRONT_RIGHT_008800f0,
    SIDE_ANY_BACK_008800f0
};
// src: GUESS (confidence: low)
class Sound_008800f0
{
public:
    // src: GUESS (confidence: low) [0x008800f0]
    Vector3_008800f0 GetPlaceAround(int iSide, float fDistance);
};

Vector3_008800f0 Sound_008800f0::GetPlaceAround(int iSide, float fDistance)
{
    Vector3_008800f0 kListener;
    if (!g_pkEngine_008800f0->GetListener())
        return Vector3_008800f0(0.0f, 0.0f, 0.0f);
    g_pkEngine_008800f0->GetListener()->GetPlace(&kListener);
    Vector3_008800f0 kSide;
    switch (iSide)
    {
    case SIDE_ANY_008800f0:
        iSide = GetRandom_008800f0()->GetBelow(10) + 2;
        return GetPlaceAround(iSide, fDistance);
    case SIDE_SAME_008800f0:
        kSide = Vector3_008800f0(0.0f, 0.0f, 0.0f);
        break;
    case SIDE_FRONT_008800f0:
        kSide = Vector3_008800f0(0.0f, 1.0f, 0.0f);
        break;
    case SIDE_BACK_008800f0:
        kSide = Vector3_008800f0(0.0f, -1.0f, 0.0f);
        break;
    case SIDE_LEFT_008800f0:
        kSide = Vector3_008800f0(-1.0f, 0.0f, 0.0f);
        break;
    case SIDE_RIGHT_008800f0:
        kSide = Vector3_008800f0(1.0f, 0.0f, 0.0f);
        break;
    case SIDE_FRONT_LEFT_008800f0:
        kSide = Vector3_008800f0(-1.0f, 1.0f, 0.0f);
        break;
    case SIDE_FRONT_RIGHT_008800f0:
        kSide = Vector3_008800f0(1.0f, 1.0f, 0.0f);
        break;
    case SIDE_BACK_LEFT_008800f0:
        kSide = Vector3_008800f0(-1.0f, -1.0f, 0.0f);
        break;
    case SIDE_BACK_RIGHT_008800f0:
        kSide = Vector3_008800f0(1.0f, -1.0f, 0.0f);
        break;
    case SIDE_ANY_BACK_008800f0:
        iSide = GetRandom_008800f0()->GetBelow(3) + 4;
        return GetPlaceAround(iSide, fDistance);
    default:
        return Vector3_008800f0(kListener.x, kListener.y, kListener.z);
    }
    return kListener + kSide * fDistance;
}
