// c5d-cflags: -/arch:SSE2
// src: GUESS (confidence: low)
struct Edge_0062c8a0 {
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
    int m_iSide;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d0ca0]
void GetOpposite_0062c8a0(const Edge_0062c8a0& kEdge, Edge_0062c8a0& kResult);
// src: GUESS (confidence: low) [0x00951ab4]
extern const unsigned char g_aucSides_0062c8a0[];
class Map_0062c8a0;
// src: GUESS (confidence: low)
struct Walker_0062c8a0 {
    Walker_0062c8a0(Map_0062c8a0* pkMap) : m_pkMap(pkMap) {}
    // src: GUESS (confidence: low) [0x0062c580]
    int Move(const Edge_0062c8a0& kEdge, const Edge_0062c8a0& kNext, Edge_0062c8a0& kResult);
    Map_0062c8a0* m_pkMap;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layer_0062c8a0 {
public:
    bool GetNext(const Edge_0062c8a0& kEdge, Edge_0062c8a0& kResult);
private:
    int m_ai00[12];  // src: GUESS (confidence: low)
    int m_iMap;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0062c8a0]
bool Layer_0062c8a0::GetNext(const Edge_0062c8a0& kEdge, Edge_0062c8a0& kResult)
{
    Walker_0062c8a0 kWalker((Map_0062c8a0*)&m_iMap);
    kResult = kEdge;
    if (kEdge.m_iSide % 12 >= 6)
        GetOpposite_0062c8a0(kResult, kResult);
    kResult.m_iSide = g_aucSides_0062c8a0[kResult.m_iSide];
    return kWalker.Move(kEdge, kResult, kResult) != 0;
}
