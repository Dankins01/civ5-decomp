// src: GUESS (confidence: low)
class Scene_00850a00 {
public:
    // src: GUESS (confidence: low) [0x00850a00]
    void Update(float fTime);
private:
    // src: GUESS (confidence: low) [0x008509c0]
    void UpdatePart(int iPart, float fTime);
    unsigned char m_pad[0xd4];  // src: GUESS (confidence: low)
    unsigned char m_ucParts;  // src: GUESS (confidence: low)
};

void Scene_00850a00::Update(float fTime)
{
    for (unsigned int i = 0; i < m_ucParts; ++i)
        UpdatePart(i, fTime);
}
