// src: GUESS (confidence: low)
struct Vector_00578f60 {
    int* begin() { return m_piData; }
    int* end() { return m_piData + m_uiCount; }
    int* m_piData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Model_00578f60 {
public:
    bool Reload(int iA, int iB, int iC);
private:
    // src: GUESS (confidence: low) [0x00574ef0]
    void Clear();
    // src: GUESS (confidence: low) [0x005784f0]
    bool Load(int iA, int iB, int iC, int iD);
    // src: GUESS (confidence: low) [0x005756a0]
    void Attach(int iPart);
    int m_ai00[35];  // src: GUESS (confidence: low)
    Vector_00578f60 m_kParts;  // src: GUESS (confidence: low)
    int m_ai94[10];  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00578f60]
bool Model_00578f60::Reload(int iA, int iB, int iC)
{
    Clear();
    if (!Load(iA, iC, m_iMode, iB))
    {
        Clear();
        return false;
    }
    for (int* piPart = m_kParts.begin(); piPart != m_kParts.end(); ++piPart)
        Attach(*piPart);
    return true;
}
