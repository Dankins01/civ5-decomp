// c5d-cflags: -/GL
// Hands a position and two corners to the engine's texture transform, when the shared object is
// there and switched on.

// src: GUESS (confidence: low)
struct Vector3_0087ddf0;

// src: GUESS (confidence: low)
class Corners_0087ddf0
{
public:
    // src: GUESS (confidence: low) [0x0087dda0]
    bool SetCorners(const Vector3_0087ddf0& kFirst, const Vector3_0087ddf0& kSecond);
    // src: GUESS (confidence: low) [0x0087de70]
    bool SetPosition(const Vector3_0087ddf0& kPosition);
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
    TexTransform_0087dfb0* GetTexTransform();  // src: GUESS (confidence: low) [0x0086c4a0]
};

// src: GUESS (confidence: low)
struct Engine_00885610 : public TexTransformOwner_0086c4a0
{
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00885610* g_pEngine_00885610;

// src: GUESS (confidence: low)
struct Shared_00863a40
{
    // src: GUESS (confidence: low)
    int m_ai00[13];
    // src: GUESS (confidence: low)
    bool m_bOn;  // +0x34
};
// The shared object, kept as a number.
// src: GUESS (confidence: low) [0x05de5df4]
extern int g_unk_05f54f34;

// src: GUESS (confidence: low) [0x00863a40]
void __stdcall SetTexTransform_00863a40(const Vector3_0087ddf0& kPosition, const Vector3_0087ddf0& kFirst,
                                        const Vector3_0087ddf0& kSecond)
{
    if (g_unk_05f54f34 != 0 && ((const Shared_00863a40*)g_unk_05f54f34)->m_bOn)
    {
        g_pEngine_00885610->GetTexTransform()->SetPosition(kPosition);
        g_pEngine_00885610->GetTexTransform()->SetCorners(kFirst, kSecond);
    }
}
