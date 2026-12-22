// src: GUESS (confidence: low)
class Texture_00885970 {
public:
    // src: GUESS (confidence: low) [0x00885970]
    void Update();
private:
    // src: GUESS (confidence: low) [0x00875b30]
    void Prepare();
    // src: GUESS (confidence: low) [0x008857c0]
    void Upload();
    int m_ai0[41];  // src: GUESS (confidence: low)
    int m_iPending;  // src: GUESS (confidence: low)
};

void Texture_00885970::Update()
{
    Prepare();
    if (m_iPending)
        Upload();
}
