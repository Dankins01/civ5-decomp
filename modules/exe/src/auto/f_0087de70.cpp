// c5d-cflags: -/GL
// Stores the position and tells the manager's handler, when it changed; always true.

// src: GUESS (confidence: low)
struct Vector3_0087ddf0
{
    Vector3_0087ddf0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
class Handler_0087ddf0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    // src: GUESS (confidence: low)
    virtual void SetPosition(const Vector3_0087ddf0& kPosition);                       // +0x44
    // src: GUESS (confidence: low)
    virtual void v18();
    // src: GUESS (confidence: low)
    virtual void SetCorners(const Vector3_0087ddf0& kA, const Vector3_0087ddf0& kB);   // +0x4c
};

// src: GUESS (confidence: low)
struct Manager_0087ddf0
{
    // src: GUESS (confidence: low)
    char m_pad0[0x9c];
    // src: GUESS (confidence: low)
    Handler_0087ddf0* m_handler;    // +0x9c
};

// src: GUESS (confidence: low) [0x0606baf0]
extern Manager_0087ddf0* g_manager_0606baf0;

// src: GUESS (confidence: low)
class Corners_0087ddf0
{
public:
    // src: GUESS (confidence: low) [0x0087de70]
    bool SetPosition(const Vector3_0087ddf0& kPosition);

    // src: GUESS (confidence: low)
    Vector3_0087ddf0 m_kPosition;   // +0x00
    // src: GUESS (confidence: low)
    Vector3_0087ddf0 m_kA;          // +0x0c
    // src: GUESS (confidence: low)
    Vector3_0087ddf0 m_kB;          // +0x18
    // src: GUESS (confidence: low)
    int m_bActive;                  // +0x24
};

bool Corners_0087ddf0::SetPosition(const Vector3_0087ddf0& kPosition)
{
    if (m_kPosition.x != kPosition.x || m_kPosition.y != kPosition.y || m_kPosition.z != kPosition.z)
    {
        m_kPosition = kPosition;
        g_manager_0606baf0->m_handler->SetPosition(m_kPosition);
    }
    return true;
}
