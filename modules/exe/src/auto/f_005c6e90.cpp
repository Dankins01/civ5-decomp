// c5d-cflags: -/EHsc -/GL
// Fills in the art of an improvement or a resource on the map from its row in the game's database.
#include <string.h>
#include <string>
#include "Database/Results.h"

// src: GUESS (confidence: low) [0x00481440]
unsigned int GetTextHash_005c6e90(const char* szText);
// src: GUESS (confidence: low)
class Renderer_005c6e90
{
public:
    // src: GUESS (confidence: low) [0x005c6e90]
    void LoadRow(Database::Results& kRow, int iUnknown, int iFlags);

private:
    // src: GUESS (confidence: low) [0x005c3850]
    int ParseEra(const char* szEra);
    // src: GUESS (confidence: low) [0x005c3990]
    int ParseBuildState(const char* szState);
    // src: GUESS (confidence: low) [0x005c3a90]
    int ParseKind(const char* szKind);
    // src: GUESS (confidence: low) [0x005c6970]
    void LoadModel(const char* szFile, int iUnknown, int iFlags);

    char m_ac0000[0x15c0];  // src: GUESS (confidence: low)
    char m_acFile[0x80];  // src: GUESS (confidence: low)
    char m_acImprovement[0x80];  // src: GUESS (confidence: low)
    char m_acFeature[0x80];  // src: GUESS (confidence: low)
    int m_ai1740[3];  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    bool m_bLit;  // src: GUESS (confidence: low)
    int m_ai1754[2];  // src: GUESS (confidence: low)
    int m_iEra;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    unsigned int m_uiTag;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    short m_s176c;  // src: GUESS (confidence: low)
    bool m_bImprovement;  // src: GUESS (confidence: low)
    bool m_bResource;  // src: GUESS (confidence: low)
};

void Renderer_005c6e90::LoadRow(Database::Results& kRow, int iUnknown, int iFlags)
{
    const char* const szImprovement = kRow.GetText(0);
    const char* const szFeature = kRow.GetText(1);
    const char* const szEra = kRow.GetText(2);
    const char* const szState = kRow.GetText(3);
    const float fScale = kRow.GetFloat(4);
    const bool bLit = kRow.GetBool(5);
    const char* const szFile = kRow.GetText(6);
    const char* const szKind = kRow.GetText(7);
    const char* const szTag = kRow.GetText(8);

    strncpy(m_acImprovement, szImprovement, sizeof(m_acImprovement));
    m_acImprovement[sizeof(m_acImprovement) - 1] = 0;
    if (strcmp(m_acImprovement, "ART_DEF_IMPROVEMENT_NONE") != 0)
        m_bImprovement = true;
    else
        m_bImprovement = false;

    strncpy(m_acFeature, szFeature, sizeof(m_acFeature));
    m_acFeature[sizeof(m_acFeature) - 1] = 0;
    if (strstr(m_acFeature, "ART_DEF_FEATURE") != 0)
        m_bResource = false;
    else
        m_bResource = !m_bImprovement;

    m_iEra = ParseEra(szEra);
    m_iState = ParseBuildState(szState);
    m_fScale = fScale > 0.0f ? fScale : 1.0f;
    m_bLit = bLit;
    if (szFile != 0 && strlen(szFile) != 0)
    {
        strncpy(m_acFile, szFile, sizeof(m_acFile));
        m_acFile[sizeof(m_acFile) - 1] = 0;
        LoadModel(szFile, iUnknown, iFlags);
    }
    m_iKind = ParseKind(szKind);
    if (szTag != 0 && strlen(szTag) != 0)
        m_uiTag = GetTextHash_005c6e90(szTag);
    else
        m_uiTag = 0;
}
