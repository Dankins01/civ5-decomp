// c5d-cflags: -/EHsc -/GL
// Draws the parts of a scene's file that belong to one group: uploads each part's constants, then draws its pieces.
#include <vector>

// src: GUESS (confidence: low)
struct Package_0057df80
{
    unsigned int m_uiType;  // src: GUESS (confidence: low)
    int m_iEffect;          // src: GUESS (confidence: low)
    int m_ai08[10];
};
// src: GUESS (confidence: low)
struct Range_0057df80
{
    int m_i00;
    int m_iFlags;            // +0x04, src: GUESS (confidence: low)
    int m_i08;
    int m_iPackage;          // +0x0c, src: GUESS (confidence: low)
    int m_ai10[2];
    int m_iFirst;            // +0x18, src: GUESS (confidence: low)
    unsigned int m_uiBytes;  // +0x1c, src: GUESS (confidence: low)
    int m_iBegin;            // +0x20, src: GUESS (confidence: low)
    int m_iEnd;              // +0x24, src: GUESS (confidence: low)
    int m_iGroup;            // +0x28, src: GUESS (confidence: low)
    int m_ai2c[5];
};
// src: GUESS (confidence: low)
struct Parts_0057e6f0
{
    char m_ac00[0x1c];
    std::vector<Range_0057df80> m_kParts;  // +0x1c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Scene_0057e6f0
{
    char m_ac00[0x30];
    Range_0057df80* m_pParts;       // +0x30, src: GUESS (confidence: low)
    char m_ac34[0xc];
    Package_0057df80* m_pPackages;  // +0x40, src: GUESS (confidence: low)
    int m_i44;
    const char* m_pConstants;       // +0x48, src: GUESS (confidence: low)
    int m_i4c;
    int* m_piPieces;                // +0x50, src: GUESS (confidence: low)
    int m_ai54[2];
    Parts_0057e6f0* m_pFile;         // +0x5c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CmdQueue_008ccd80
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iEntry, int iValue, short sIndex);
    int m_i00;
};
// src: GUESS (confidence: low)
class Uploader_0057df80
{
public:
    // src: GUESS (confidence: low) [0x0057df80]
    void Upload(Package_0057df80* pPackage, const Range_0057df80* pRange, const char* pData);
    // src: GUESS (confidence: low) [0x0057e6f0]
    void DrawGroup(Scene_0057e6f0* pScene, int iGroup, int iIndex);
    int m_ai00[5];
    CmdQueue_008ccd80* m_pCommands;  // +0x14, src: GUESS (confidence: low)
};

void Uploader_0057df80::DrawGroup(Scene_0057e6f0* pScene, int iGroup, int iIndex)
{
    for (unsigned int i = 0; i < pScene->m_pFile->m_kParts.size(); ++i)
    {
        const Range_0057df80& kPart = pScene->m_pParts[i];
        if ((kPart.m_iFlags & 8) && kPart.m_iGroup == iGroup)
        {
            Package_0057df80& kPackage = pScene->m_pPackages[kPart.m_iPackage];
            Upload(&kPackage, &kPart, pScene->m_pConstants);
            unsigned int uiPieces = kPart.m_iEnd - kPart.m_iBegin;
            for (unsigned int j = 0; j < uiPieces; ++j)
                m_pCommands->PushEntry(pScene->m_piPieces[kPart.m_iBegin + j], kPackage.m_iEffect, iIndex);
        }
    }
}
