// src: GUESS (confidence: low)
struct Texture_00881670 {
    int m_ai0[42];  // src: GUESS (confidence: low)
    int m_iShared;  // src: GUESS (confidence: low)
    Texture_00881670* m_pkSource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Loader_00881670 {
public:
    // src: GUESS (confidence: low) [0x00881670]
    void Load(Texture_00881670* pkTexture);
private:
    // src: GUESS (confidence: low) [0x00881140]
    void Prepare(Texture_00881670* pkTexture, int iFlags);
    // src: GUESS (confidence: low) [0x008811e0]
    void Upload(Texture_00881670* pkTexture);
    // src: GUESS (confidence: low) [0x00881270]
    void Finish(Texture_00881670* pkTexture);
};

void Loader_00881670::Load(Texture_00881670* pkTexture)
{
    if (pkTexture->m_iShared == 1)
    {
        Texture_00881670* pkSource = pkTexture->m_pkSource;
        if (pkSource == pkTexture)
        {
            Prepare(pkSource, 0);
            Upload(pkSource);
        }
    }
    Finish(pkTexture);
}
