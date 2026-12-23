// Sets the platform name, "PC" when none is given.

// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
class CountedString_0046f5e0 : public SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x00422de0]
    void Assign(const char* text);

    // src: GUESS (confidence: low)
    char* m_pText;
};

// src: GUESS (confidence: low) [0x02bf5388]
extern CountedString_0046f5e0 g_kPlatform_02bf5388;

// src: GUESS (confidence: low) [0x006274e0]
void SetPlatform_006274e0(const char* pszName)
{
    if (pszName != 0 && *pszName != 0)
        g_kPlatform_02bf5388.Assign(pszName);
    else
        g_kPlatform_02bf5388.SaveString_007975e0::Assign(2, "PC", 0);
}
