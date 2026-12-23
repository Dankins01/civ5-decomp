// src: GUESS (confidence: low)
class Actor_005310a0 {
public:
    // src: GUESS (confidence: low) [0x0053b810]
    void Reset(int iA, int iB, int iC);
    int m_ai00[196];  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_005310a0 {
public:
    void Reset(int);
private:
    int m_ai00[1720];  // src: GUESS (confidence: low)
    Actor_005310a0** m_ppkActors;  // src: GUESS (confidence: low)
    int m_ai1AE4[525];  // src: GUESS (confidence: low)
    unsigned int m_uiActors;  // src: GUESS (confidence: low)
};
void Scene_005310a0::Reset(int)
{
    for (unsigned int uiIndex = 0; uiIndex < m_uiActors; uiIndex++)
    {
        m_ppkActors[uiIndex]->Reset(1, 1, 1);
        m_ppkActors[uiIndex]->m_iState = 0;
    }
}
