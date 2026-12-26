// c5d-cflags: -/EHsc -/GL
// Loads a sound with the suffix that its kind asks for; says whether that worked.
// src: GUESS (confidence: low)
struct String_00884c80;
// src: GUESS (confidence: low) [0x0087f7f0]
const char* GetSuffix_0087f7f0(int iKind, const String_00884c80& strName);
// src: GUESS (confidence: low)
class Bank_00884c80
{
public:
    // src: GUESS (confidence: low) [0x00884e00]
    bool Load(const String_00884c80& strName, int iSound);
    // src: GUESS (confidence: low) [0x00884c80]
    bool LoadAll(int iSound, const String_00884c80& strName, const char* szSuffix);
    char m_ac00[0x88];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_ai8c[8];  // src: GUESS (confidence: low)
    int m_iLoaded;  // src: GUESS (confidence: low)
};

bool Bank_00884c80::Load(const String_00884c80& strName, int iSound)
{
    const char* szSuffix = GetSuffix_0087f7f0(m_iKind, strName);
    if (szSuffix == 0)
        return false;
    if (!LoadAll(iSound, strName, szSuffix))
    {
        m_iLoaded = 0;
        return false;
    }
    return true;
}
