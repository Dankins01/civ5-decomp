// Looks for a sound's file in all the folders that there are.
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Text_0087f320
{
public:
    // src: GUESS (confidence: low)
    int GetLength() const { return ((const int*)m_pszData)[-2]; }

    // src: GUESS (confidence: low)
    char* m_pszData;
};
// src: GUESS (confidence: low)
class Engine_0087f740
{
public:
    // src: GUESS (confidence: low) [0x0086bf50]
    const char* GetVariationName(unsigned int uiName);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_0087f740* g_pkEngine_00665d50;
// src: GUESS (confidence: low) [0x0087f3a0]
void FindFile_0087f3a0(const Text_0087f320& kName, const char* szEnding, int iFolder, Text_0087f320& kOut);
// src: GUESS (confidence: low)
class Sound_008849f0
{
public:
    // src: GUESS (confidence: low) [0x00884480]
    bool FindFile(const Text_0087f320& kName, int iFolder, Text_0087f320& kOut);

    // src: GUESS (confidence: low)
    char m_ac00[0xa4];
    // src: GUESS (confidence: low)
    bool m_bQuiet;
};

// src: GUESS (confidence: low) [0x00884480]
bool Sound_008849f0::FindFile(const Text_0087f320& kName, int iFolder, Text_0087f320& kOut)
{
    for (unsigned int ui = 0; g_pkEngine_00665d50->GetVariationName(ui); ++ui)
    {
        FindFile_0087f3a0(kName, g_pkEngine_00665d50->GetVariationName(ui), iFolder, kOut);
        if (kOut.GetLength() != 0)
            return true;
    }
    if (!m_bQuiet)
        Log_00422eb0(1, "ERROR: Could not load audio WAV/MP3/... file '%s'", kName.m_pszData);
    return false;
}
