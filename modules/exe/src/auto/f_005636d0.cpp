// src: GUESS (confidence: low)
struct Data_005636d0 {
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Levels_005636d0 {
public:
    // src: GUESS (confidence: low) [0x005636d0]
    void Draw(int iPass);
private:
    // src: GUESS (confidence: low) [0x00563170]
    void DrawLevel(int iPass, int iLevel, Data_005636d0* pkData);
    int m_ai0[103];  // src: GUESS (confidence: low)
    int m_iLast;  // src: GUESS (confidence: low)
    Data_005636d0 m_kData;  // src: GUESS (confidence: low)
};

void Levels_005636d0::Draw(int iPass)
{
    for (int i = m_iLast; i >= 0; --i)
        DrawLevel(iPass, i, &m_kData);
}
