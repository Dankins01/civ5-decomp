// src: GUESS (confidence: low)
class Texture_00881320 {
public:
    // src: GUESS (confidence: low) [0x00881320]
    void Load(int iLevel);
private:
    // src: GUESS (confidence: low) [0x00881140]
    void Prepare(int iLevel, int iMode);
    // src: GUESS (confidence: low) [0x008811e0]
    void Upload(int iLevel);
};

void Texture_00881320::Load(int iLevel)
{
    Prepare(iLevel, 0);
    Upload(iLevel);
}
