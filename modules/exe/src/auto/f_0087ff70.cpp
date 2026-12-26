// c5d-cflags: -/EHsc -/GL
// Moves a sound along its direction. While there is a listener, the place is kept relative to it.

// src: GUESS (confidence: low)
struct Vec3_0087ff70
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0087ff70() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0087ff70(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0087ff70 operator+(const Vec3_0087ff70& k) const
    {
        Vec3_0087ff70 kSum;
        kSum.x = x + k.x;
        kSum.y = y + k.y;
        kSum.z = z + k.z;
        return Vec3_0087ff70(kSum);
    }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0087ff70 operator*(float f) const
    {
        Vec3_0087ff70 k(*this);
        k *= f;
        return k;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0087ff70& operator*=(float f)
    {
        x *= f;
        y *= f;
        z *= f;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0087ff70(const Vec3_0087ff70& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0087ff70& operator+=(const Vec3_0087ff70& k)
    {
        x += k.x;
        y += k.y;
        z += k.z;
        return *this;
    }
    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
class Listener_0087ff70
{
public:
    // src: GUESS (confidence: low) [0x0087dd80]
    void GetPlace(Vec3_0087ff70* pkPlace) const;
};
// src: GUESS (confidence: low)
class Engine_0087ff70
{
public:
    // src: GUESS (confidence: low) [0x0086c4a0]
    Listener_0087ff70* GetListener();
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_0087ff70* g_pkEngine_0087ff70;

// src: GUESS (confidence: low)
class Emitter_0087ff70
{
public:
    // src: GUESS (confidence: low) [0x0087ff70]
    void Move(float fTime);
    // src: GUESS (confidence: low) [0x008749d0]
    char HasFlag(int iFlag);
    // src: GUESS (confidence: low) [0x0087fbc0]
    bool SetPosition(const Vec3_0087ff70& kPosition);

private:
    // src: GUESS (confidence: low)
    __forceinline void PlaceAt(Vec3_0087ff70 k) { SetPosition(k); }
    char m_ac00[0x18];
    unsigned char m_bUnused : 3;    // +0x18
    unsigned char m_bLive : 1;
    char m_ac1c[0x8c];
    Vec3_0087ff70 m_kPosition;      // +0xa8
    char m_acb4[0xc];
    Vec3_0087ff70 m_kFromListener;  // +0xc0
    float m_fSpeed;                 // +0xcc
    Vec3_0087ff70 m_kDirection;     // +0xd0
};

void Emitter_0087ff70::Move(float fTime)
{
    if (HasFlag(8) || !m_bLive)
        return;
    if (!g_pkEngine_0087ff70->GetListener())
    {
        PlaceAt(m_kPosition + m_kDirection * m_fSpeed * fTime);
        return;
    }
    Vec3_0087ff70 kListener(0.0f, 0.0f, 0.0f);
    m_kFromListener += m_kDirection * m_fSpeed * fTime;
    g_pkEngine_0087ff70->GetListener()->GetPlace(&kListener);
    PlaceAt(m_kFromListener + kListener);
}
