// c5d-cflags: -/GL
// Points the engine's texture transform along the view: asks the shared camera for its vector and
// passes it on, flattened, with the up direction.
// src: GUESS (confidence: low)
struct Vec3_008e49f0;

// src: GUESS (confidence: low)
class Host_008e49f0
{
public:
    // src: GUESS (confidence: low) [0x0084a990]
    void GetVec(Vec3_008e49f0* pOut) const;
};

// src: GUESS (confidence: low)
class CameraOwner_00863950
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v0a();
    // src: GUESS (confidence: low)
    virtual void v0b();
    // src: GUESS (confidence: low)
    virtual void v0c();
    // src: GUESS (confidence: low)
    virtual void v0d();
    // src: GUESS (confidence: low)
    virtual void v0e();
    // src: GUESS (confidence: low)
    virtual void v0f();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void v11();
    // src: GUESS (confidence: low)
    virtual void v12();
    // src: GUESS (confidence: low)
    virtual void v13();
    // src: GUESS (confidence: low)
    virtual void v14();
    // src: GUESS (confidence: low)
    virtual void v15();
    // src: GUESS (confidence: low)
    virtual void v16();
    // src: GUESS (confidence: low)
    virtual void v17();
    // src: GUESS (confidence: low)
    virtual Host_008e49f0* GetCamera();
};
// src: GUESS (confidence: low) [0x05de5df0]
extern CameraOwner_00863950* g_pCameraOwner_00863950;

// src: GUESS (confidence: low)
struct Vector3_0087ddf0
{
    // src: GUESS (confidence: low)
    Vector3_0087ddf0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
class Corners_0087ddf0
{
public:
    // src: GUESS (confidence: low) [0x0087dda0]
    bool SetCorners(const Vector3_0087ddf0& kFirst, const Vector3_0087ddf0& kSecond);
};

// The texture transform, by its first part.
// src: GUESS (confidence: low)
class TexTransform_0087dfb0 : public Corners_0087ddf0
{
};

// src: GUESS (confidence: low)
class TexTransformOwner_0086c4a0
{
public:
    // src: GUESS (confidence: low) [0x0086c4a0]
    TexTransform_0087dfb0* GetTexTransform();
};

// src: GUESS (confidence: low)
struct Engine_00885610 : public TexTransformOwner_0086c4a0
{
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00885610* g_pEngine_00885610;

// src: GUESS (confidence: low) [0x00863950]
void UpdateTexTransform_00863950()
{
    Host_008e49f0* pCamera = g_pCameraOwner_00863950->GetCamera();
    if (pCamera)
    {
        Vector3_0087ddf0 kDirection(0.0f, 0.0f, 0.0f);
        Vector3_0087ddf0 kUp(0.0f, 0.0f, 1.0f);
        pCamera->GetVec(reinterpret_cast<Vec3_008e49f0*>(&kDirection));
        kDirection.z = 0.0f;
        g_pEngine_00885610->GetTexTransform()->SetCorners(kDirection, kUp);
    }
}
