// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Sets the farms up: no parts chosen yet, the shared settings, the placement's matrices, the message handlers, the blank
// texture and the farm types from their file.
// src: GUESS (confidence: low)
struct IntMatrix_00562a20
{
    int m_aai[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    // src: GUESS (confidence: low) [0x00664480]
    IntMatrix_00562a20 GetInverseMatrix() const;
    // src: GUESS (confidence: low) [0x006644b0]
    IntMatrix_00562a20 GetMatrix() const;
    int m_aiPos[3];    // src: GUESS (confidence: low)
    int m_iDirection;  // src: GUESS (confidence: low)
    int m_iTransform;  // src: GUESS (confidence: low)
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
    IntMatrix_00562a20 m_kInverse;       // src: GUESS (confidence: low)
    IntMatrix_00562a20 m_kMatrix;        // src: GUESS (confidence: low)
    HexPlacement_006642d0 m_kPlacement;  // src: GUESS (confidence: low)
};
struct Settings_00c374b0;
// The shared settings (zero in the file).
// src: GUESS (confidence: low) [0x00c374b0]
extern Settings_00c374b0 g_kSettings_00c374b0;
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x0082c5e0]
    int Find_0082c5e0(const char* szName);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class HandlerSet_0065a120
{
public:
    // src: GUESS (confidence: low) [0x0065a120]
    void RegisterHandlers();
};
// src: GUESS (confidence: low)
class Farms_0065a300 : public HandlerSet_0065a120
{
public:
    // src: GUESS (confidence: low) [0x0065a300]
    void Setup(bool bEnabled);
    // src: GUESS (confidence: low) [0x00656590]
    void LoadTypes_00656590(const char* szFile);

    char m_ac000[0x454];                // src: GUESS (confidence: low)
    int m_iBlankTexture;                // src: GUESS (confidence: low)
    char m_ac458[0x58];                 // src: GUESS (confidence: low)
    int m_aiChosen[15];                 // src: GUESS (confidence: low)
    char m_ac4ec[0x1e4];                // src: GUESS (confidence: low)
    bool m_bEnabled;                    // src: GUESS (confidence: low)
    Settings_00c374b0* m_pSettings;     // src: GUESS (confidence: low)
    char m_ac6d8[0x28];                 // src: GUESS (confidence: low)
    PlacedMatrices_004c0c20 m_kPlaced;  // src: GUESS (confidence: low)
};

void Farms_0065a300::Setup(bool bEnabled)
{
    m_bEnabled = bEnabled;
    for (int i = 0; i < 15; ++i)
        m_aiChosen[i] = -1;
    m_pSettings = &g_kSettings_00c374b0;
    m_kPlaced.Update();
    RegisterHandlers();
    m_iBlankTexture = g_pkTextures_0044d0f0->Find_0082c5e0("blank_texture.dds");
    LoadTypes_00656590("farm_types.xml");
}
