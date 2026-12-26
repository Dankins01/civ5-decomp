// c5d-cflags: +/GS-
// Finds a sound's file: its name with an extension in one folder, then without the folder.
#include <string.h>
// src: GUESS (confidence: low)
class Text_0087f320
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnused);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Write(unsigned int uiPlace, int iLength, const char* szText, int iUnused);
    // src: GUESS (confidence: low)
    int GetLength() const { return ((const int*)m_pszData)[-2]; }

    // src: GUESS (confidence: low)
    char* m_pszData;
};
// src: GUESS (confidence: low) [0x0087f320]
void MakeName_0087f320(const Text_0087f320& kName, const char* szEnding, int iFolder, Text_0087f320& kOut);
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    // src: GUESS (confidence: low) [0x0086dbd0]
    void Locate_0086dbd0(Text_0087f320& kFile);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;

// src: GUESS (confidence: low) [0x0087f3a0]
void FindFile_0087f3a0(const Text_0087f320& kName, const char* szEnding, int iFolder, Text_0087f320& kOut)
{
    MakeName_0087f320(kName, szEnding, iFolder, kOut);
    g_pkEngine_00665d50->Locate_0086dbd0(kOut);
    if (kOut.GetLength() == 0)
    {
        kOut.Assign(kName.GetLength(), kName.m_pszData, 0);
        kOut.Write(kOut.GetLength(), szEnding ? strlen(szEnding) : 0, szEnding, 0);
        g_pkEngine_00665d50->Locate_0086dbd0(kOut);
    }
}
