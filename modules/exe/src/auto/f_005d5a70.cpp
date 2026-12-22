// src: GUESS (confidence: low)
class Textures_005d5a70 {
public:
    // src: GUESS (confidence: low) [0x004597f0]
    void Load(const char** pszNames, int iCount);
};
// src: GUESS (confidence: low)
class Layer_005d5a70 {
public:
    void LoadTextures();
private:
    int m_ai00[10];  // src: GUESS (confidence: low)
    Textures_005d5a70 m_kTextures;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005d5a70]
void Layer_005d5a70::LoadTextures()
{
    const char* aszNames[10] = {
        "SV_MovementNodeOneTurn.dds",
        "SV_MovementNodeTwoTurns.dds",
        "SV_MovementNodeThreeTurns.dds",
        "SV_MovementNodeInaccessible.dds",
        "SV_MovementNodeEmbark.dds",
        "SV_MovementNodeAttack.dds",
        "SV_swappingNode.dds",
        "SV_MovementNodeAttack_GLOW.dds",
        "SV_MovementNodeEmbark_GLOW.dds",
        "SV_swappingGLOW.dds"
    };
    m_kTextures.Load(aszNames, 10);
}
