// A 3D sound emitter's position setter: stores the position and, when the emitter follows its
// position (flag 0x20) and is live in the audio system, passes it on with the emitter's x offset
// added, and marks the position as sent. Always returns true. Same emitter as f_0087fc60.cpp.

// src: GUESS (confidence: low)
struct Vector3_0087fc60
{
    Vector3_0087fc60() {}  // src: GUESS (confidence: low)
    Vector3_0087fc60(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}  // src: GUESS (confidence: low)
    Vector3_0087fc60(const Vector3_0087fc60& o) : x(o.x), y(o.y), z(o.z) {}  // src: GUESS (confidence: low)

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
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
    virtual void v36(); virtual void v37(); virtual void v38();
    // src: GUESS (confidence: low)
    virtual void SetEmitterPosition(int iSystemId, int iEmitterId, const Vector3_0087fc60* pPosition); // +0x9c
};

// src: GUESS (confidence: low)
struct Manager_0090e9c0
{
    char m_pad0[0x9c];  // src: GUESS (confidence: low)
    AudioSystem_0087fc60* m_pAudio;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x05efc9b0]
extern Manager_0090e9c0* g_manager_0606baf0;

// The emitter's flag word.
// src: GUESS (confidence: low)
class Class_0090e9f0
{
public:
    char HasFlag(int iFlag);  // src: GUESS (confidence: low) [0x008749d0]
};

// src: GUESS (confidence: low)
class SoundEmitter_0087fc60 : public Class_0090e9f0
{
public:
    bool SetPosition(const Vector3_0087fc60& kPosition);  // src: GUESS (confidence: low) [0x0087fbc0]

    char m_pad00[4];  // src: GUESS (confidence: low)
    int m_iSystemId;  // src: GUESS (confidence: low)
    char m_pad08[0xc];  // src: GUESS (confidence: low)
    int m_iEmitterId;  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
    unsigned char m_ucSent;  // src: GUESS (confidence: low)
    char m_pad1a[0x8e];  // src: GUESS (confidence: low)
    Vector3_0087fc60 m_kPosition;  // src: GUESS (confidence: low)
    char m_padb4[0x48];  // src: GUESS (confidence: low)
    float m_fOffsetX;  // src: GUESS (confidence: low)
};

bool SoundEmitter_0087fc60::SetPosition(const Vector3_0087fc60& kPosition)
{
    m_kPosition = kPosition;
    if (HasFlag(0x20))
    {
        Vector3_0087fc60 kSent(m_kPosition);
        kSent.x += m_fOffsetX;
        if ((m_ucFlags & 1) && (m_ucFlags & 8))
        {
            g_manager_0606baf0->m_pAudio->SetEmitterPosition(m_iSystemId, m_iEmitterId, &kSent);
            m_ucSent |= 1;
        }
    }
    return true;
}
