// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Sets an object up: its three layers' numbers, no selections yet, the shared settings, its
// placement's matrices and its message handlers.

// An integer 4x4 matrix (as in f_00562a20.cpp).
// src: GUESS (confidence: medium)
struct IntMatrix_00562a20
{
    // src: GUESS (confidence: low)
    int m_aai[4][4];
};

// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    IntMatrix_00562a20 GetInverseMatrix() const;  // src: GUESS (confidence: low) [0x00664480]
    IntMatrix_00562a20 GetMatrix() const;         // src: GUESS (confidence: low) [0x006644b0]

    // src: GUESS (confidence: low)
    int m_aiPos[3];
    // src: GUESS (confidence: low)
    int m_iDirection;
    // src: GUESS (confidence: low)
    int m_iTransform;
};

// src: GUESS (confidence: low)
class PlacedMatrices_004c0c20
{
public:
    // src: GUESS (confidence: low)
    void Update()
    {
        m_kInverse = m_kPlacement.GetInverseMatrix();
        m_kMatrix = m_kPlacement.GetMatrix();
    }

    // src: GUESS (confidence: low)
    IntMatrix_00562a20 m_kInverse;       // +0x00
    // src: GUESS (confidence: low)
    IntMatrix_00562a20 m_kMatrix;        // +0x40
    // src: GUESS (confidence: low)
    HexPlacement_006642d0 m_kPlacement;  // +0x80
};

// src: GUESS (confidence: low)
struct Settings_00c374b0;
// The shared settings (zero in the file).
// src: GUESS (confidence: low) [0x00c374b0]
extern Settings_00c374b0 g_kSettings_00c374b0;

// src: GUESS (confidence: low)
class Object_0065f220
{
public:
    // src: GUESS (confidence: low) [0x0065f360]
    void Setup(bool bEnabled);
    void PassHandlers();  // src: GUESS (confidence: low) [0x0065f220]

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_aiLayers[3];              // +0x04
    // src: GUESS (confidence: low)
    int m_aiFirst[3];               // +0x10
    // src: GUESS (confidence: low)
    int m_ai1c[4];
    // src: GUESS (confidence: low)
    int m_aiSecond[3];              // +0x2c
    char m_ac38[0x224 - 0x38];
    // src: GUESS (confidence: low)
    bool m_bEnabled;                // +0x224
    // src: GUESS (confidence: low)
    bool m_bReady;                  // +0x225
    // src: GUESS (confidence: low)
    Settings_00c374b0* m_pSettings; // +0x228
    // src: GUESS (confidence: low)
    PlacedMatrices_004c0c20 m_kPlaced;  // +0x22c
};

void Object_0065f220::Setup(bool bEnabled)
{
    m_bEnabled = bEnabled;
    for (int i = 0; i < 3; ++i)
        m_aiFirst[i] = -1;
    for (int i = 0; i < 3; ++i)
        m_aiSecond[i] = -1;
    m_aiLayers[0] = 2;
    m_aiLayers[1] = 4;
    m_aiLayers[2] = 8;
    m_pSettings = &g_kSettings_00c374b0;
    m_kPlaced.Update();
    PassHandlers();
    m_bReady = true;
}
