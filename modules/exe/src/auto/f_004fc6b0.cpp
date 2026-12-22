// src: GUESS (confidence: low) [0x00953141]
extern const char g_szEmpty_004fc6b0[];
// src: GUESS (confidence: low)
class Map_004fc6b0 {
public:
    // src: GUESS (confidence: low) [0x004817f0]
    const char* Find(int iKey);
};
// src: GUESS (confidence: low)
class Table_004fc6b0 {
public:
    // src: GUESS (confidence: low) [0x004fc6b0]
    const char* GetText(int iKey);
private:
    int m_ai0[8];  // src: GUESS (confidence: low)
    Map_004fc6b0 m_kMap;  // src: GUESS (confidence: low)
};

// An unknown key gives the empty text.
const char* Table_004fc6b0::GetText(int iKey)
{
    const char* szText = m_kMap.Find(iKey);
    if (!szText)
        szText = g_szEmpty_004fc6b0;
    return szText;
}
