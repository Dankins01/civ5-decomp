// A 3D sound emitter's orientation setter: stores the front and up vectors (a zero front becomes
// (0, 1, 0)) and, when the emitter is live in the audio system, passes them on to it.

// src: GUESS (confidence: low)
struct Vector3_0087fc60
{
    Vector3_0087fc60() {}
    Vector3_0087fc60(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    // src: GUESS (confidence: low)
    bool IsZero() const { return x == 0.0f && y == 0.0f && z == 0.0f; }

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// The audio system object the manager holds at +0x9c; only the slot used here is named.
// src: GUESS (confidence: low)
class AudioSystem_0087fc60
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46();
    // src: GUESS (confidence: low)
    virtual void SetEmitterOrientation(int iSystemId, int iEmitterId,
                                       const Vector3_0087fc60* pFront, const Vector3_0087fc60* pUp); // +0xbc
};

// src: GUESS (confidence: low)
struct Manager_0090e9c0
{
    char m_pad0[0x9c];
    // src: GUESS (confidence: low)
    AudioSystem_0087fc60* m_pAudio;     // +0x9c
};

// src: GUESS (confidence: low) [0x05efc9b0]
extern Manager_0090e9c0* g_manager_0606baf0;

// src: GUESS (confidence: low)
class SoundEmitter_0087fc60
{
public:
    // src: GUESS (confidence: low) [0x0087fc60]
    bool SetOrientation(const Vector3_0087fc60& kFront, const Vector3_0087fc60& kUp);

    char m_pad00[4];
    // src: GUESS (confidence: low)
    int m_iSystemId;                    // +0x04
    char m_pad08[0xc];
    // src: GUESS (confidence: low)
    int m_iEmitterId;                   // +0x14
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;            // +0x18
    char m_pad19[0xf];
    // src: GUESS (confidence: low)
    bool m_bReleased;                   // +0x28
    char m_pad29[0xa7];
    // src: GUESS (confidence: low)
    Vector3_0087fc60 m_kFront;          // +0xd0
    // src: GUESS (confidence: low)
    Vector3_0087fc60 m_kUp;             // +0xdc
};

bool SoundEmitter_0087fc60::SetOrientation(const Vector3_0087fc60& kFront, const Vector3_0087fc60& kUp)
{
    if (m_bReleased || !(m_ucFlags & 1))
        return false;

    m_kFront = kFront;
    m_kUp = kUp;
    if (m_kFront.IsZero())
        m_kFront = Vector3_0087fc60(0.0f, 1.0f, 0.0f);

    if (m_ucFlags & 8)
        g_manager_0606baf0->m_pAudio->SetEmitterOrientation(m_iSystemId, m_iEmitterId, &m_kFront, &m_kUp);
    return true;
}
