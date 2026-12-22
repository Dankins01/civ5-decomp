// src: GUESS (confidence: low)
class Map_0053b700 {
public:
    // src: GUESS (confidence: low) [0x0053a850]
    void Clear();
    // src: GUESS (confidence: low) [0x0053a4d0]
    void Rebuild();
};
// src: GUESS (confidence: low)
class Owner_0053b700 {
public:
    // src: GUESS (confidence: low) [0x0053b700]
    void OnEvent(int iEvent);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
    Map_0053b700* m_pkMap;  // src: GUESS (confidence: low)
};

void Owner_0053b700::OnEvent(int)
{
    m_pkMap->Clear();
    m_pkMap->Rebuild();
}
