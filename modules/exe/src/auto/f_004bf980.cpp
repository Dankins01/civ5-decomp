// src: GUESS (confidence: low)
class First_004bf980 {
public:
    // src: GUESS (confidence: low) [0x00650550]
    void Update(float fTime);
};
// src: GUESS (confidence: low)
class Second_004bf980 {
public:
    // src: GUESS (confidence: low) [0x0064b410]
    void Update(float fTime);
};
// src: GUESS (confidence: low)
class Third_004bf980 {
public:
    // src: GUESS (confidence: low) [0x0059c8c0]
    void Update(float fTime);
};
// src: GUESS (confidence: low)
class Scene_004bf980 {
public:
    // src: GUESS (confidence: low) [0x004bf980]
    void Update(int iEvent);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
    Third_004bf980* m_pkThird;  // src: GUESS (confidence: low)
    First_004bf980* m_pkFirst;  // src: GUESS (confidence: low)
    Second_004bf980* m_pkSecond;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};

void Scene_004bf980::Update(int)
{
    m_pkFirst->Update(m_fTime);
    m_pkSecond->Update(m_fTime);
    m_pkThird->Update(m_fTime);
}
