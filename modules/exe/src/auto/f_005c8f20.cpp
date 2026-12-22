// src: GUESS (confidence: low)
class Batches_005c8f20 {
public:
    // src: GUESS (confidence: low) [0x005c8bd0]
    void Draw(int iPass, int iScene, int iFlags, int iKind, int iFirst, int iSecond, int iMask, const char* szName);
};
// src: GUESS (confidence: low)
class Landmarks_005c8f20 {
public:
    // src: GUESS (confidence: low) [0x005c8f20]
    void Draw(int iScene);
private:
    unsigned char m_pad[0xb2c];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    unsigned char m_pad2[0xfc];  // src: GUESS (confidence: low)
    Batches_005c8f20 m_kBatches;  // src: GUESS (confidence: low)
    unsigned char m_pad3[0x18708];  // src: GUESS (confidence: low)
    bool m_bChanged;  // src: GUESS (confidence: low)
};

void Landmarks_005c8f20::Draw(int iScene)
{
    if (m_iCount)
    {
        m_kBatches.Draw(1, iScene, 8, 1, 0, 0, 2, "LandmarksShadow");
        m_bChanged = false;
    }
}
