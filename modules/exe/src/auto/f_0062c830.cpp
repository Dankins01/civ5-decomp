// c5d-cflags: -/arch:SSE2
// src: GUESS (confidence: low)
struct Edge_0062c830 {
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
    int m_iSide;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d0ca0]
void GetOpposite_0062c830(const Edge_0062c830& kEdge, Edge_0062c830& kResult);
// src: GUESS (confidence: low) [0x00951ab4]
extern const unsigned char g_aucSides_0062c830[];
class Map_0062c830;
// src: GUESS (confidence: low)
struct Walker_0062c830 {
    Walker_0062c830(Map_0062c830* pkMap) : m_pkMap(pkMap) {}
    // src: GUESS (confidence: low) [0x0062c580]
    int Move(const Edge_0062c830& kEdge, const Edge_0062c830& kNext, Edge_0062c830& kResult);
    Map_0062c830* m_pkMap;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layer_0062c830 {
public:
    bool GetNext(const Edge_0062c830& kEdge, Edge_0062c830& kResult);
private:
    int m_ai00[12];  // src: GUESS (confidence: low)
    int m_iMap;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0062c830]
bool Layer_0062c830::GetNext(const Edge_0062c830& kEdge, Edge_0062c830& kResult)
{
    Walker_0062c830 kWalker((Map_0062c830*)&m_iMap);
    kResult = kEdge;
    if (kEdge.m_iSide % 12 < 6)
        GetOpposite_0062c830(kResult, kResult);
    kResult.m_iSide = g_aucSides_0062c830[kResult.m_iSide];
    return kWalker.Move(kEdge, kResult, kResult) != 0;
}
