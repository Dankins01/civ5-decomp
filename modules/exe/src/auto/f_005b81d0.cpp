// c5d-cflags: -/EHsc -/GL
// Works out where the tracked region lies, both ways, and has its handler called for each change on the map.
// src: GUESS (confidence: low)
struct __declspec(align(16)) IntMatrix_00562a20
{
    // src: GUESS (confidence: low)
    int m_aai[4][4];
};
// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    // src: GUESS (confidence: low) [0x00664480]
    IntMatrix_00562a20 GetInverseMatrix() const;
    // src: GUESS (confidence: low) [0x006644b0]
    IntMatrix_00562a20 GetMatrix() const;
    // src: GUESS (confidence: low)
    int m_aiPos[3];
    // src: GUESS (confidence: low)
    int m_iDirection;
    // src: GUESS (confidence: low)
    int m_iTransform;
};
// src: GUESS (confidence: low)
struct Event_005b61b0;
// src: GUESS (confidence: low)
class Tracker_005b61b0
{
public:
    // src: GUESS (confidence: low) [0x005b61b0]
    void OnEvent(const Event_005b61b0* pkEvent);
    // src: GUESS (confidence: low) [0x005b81d0]
    void Start();
    // src: GUESS (confidence: low)
    int m_ai0000[4097];
    // src: GUESS (confidence: low)
    struct Region
    {
        // src: GUESS (confidence: low)
        __forceinline void Update()
        {
            (IntMatrix_00562a20&)m_aiInverse = m_kPlace.GetInverseMatrix();
            (IntMatrix_00562a20&)m_aiMatrix = m_kPlace.GetMatrix();
        }
        // src: GUESS (confidence: low)
        int m_aiInverse[16];
        // src: GUESS (confidence: low)
        int m_aiMatrix[16];
        // src: GUESS (confidence: low)
        HexPlacement_006642d0 m_kPlace;
    };
    // src: GUESS (confidence: low)
    Region m_kRegion;
};
// src: GUESS (confidence: low)
struct Handler_005b81d0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Tracker_005b61b0* m_pkObject;
    // src: GUESS (confidence: low)
    void (Tracker_005b61b0::*m_pfnHandle)(const Event_005b61b0*);
};
// src: GUESS (confidence: low) [0x005b77e0]
void PostNetSession_005b77e0(int iValue);

// src: GUESS (confidence: low) [0x005b81d0]
void Tracker_005b61b0::Start()
{
    m_kRegion.Update();
    {
        Handler_005b81d0 kHandler;
        kHandler.m_pfnHandle = &Tracker_005b61b0::OnEvent;
        kHandler.m_pkObject = this;
        PostNetSession_005b77e0((int)&kHandler);
    }
}
