// src: GUESS (confidence: low)
struct Vector_00578fe0 {
    int* begin() { return m_piData; }
    int* end() { return m_piData + m_uiCount; }
    int* m_piData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Model_00578fe0 {
public:
    bool Reload(int iA);
private:
    // src: GUESS (confidence: low) [0x00574ef0]
    void Clear();
    // src: GUESS (confidence: low) [0x00578ac0]
    bool Load(int iA, int iB);
    // src: GUESS (confidence: low) [0x005756a0]
    void Attach(int iItem);
    int m_ai00[35];  // src: GUESS (confidence: low)
    Vector_00578fe0 m_kItems;  // src: GUESS (confidence: low)
    int m_ai98[9];  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00578fe0]
bool Model_00578fe0::Reload(int iA)
{
    Clear();
    if (!Load(iA, m_iB))
    {
        Clear();
        return false;
    }
    for (int* piItem = m_kItems.begin(); piItem != m_kItems.end(); ++piItem)
        Attach(*piItem);
    return true;
}
