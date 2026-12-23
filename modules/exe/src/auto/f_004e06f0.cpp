// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Finds the wonder on the clicked place and selects it, or drops the selection if it was selected already.
#include <math.h>

// src: GUESS (confidence: low)
struct Rect_004e06f0
{
    float m_fX;
    float m_fY;
    float m_fWidth;
    float m_fHeight;
};

// src: GUESS (confidence: low)
struct Placement_004e06f0
{
    // src: GUESS (confidence: low) [0x004e7b60]
    const Rect_004e06f0& GetRect();

    int m_iNext;
    char m_ac04[0xcc];
};

// src: GUESS (confidence: low)
struct Layout_004e06f0
{
    char m_ac00[8];
    Placement_004e06f0* m_pkPlacements;  // +0x08
};

// Walks the placements of one type of wonder.
// src: GUESS (confidence: low)
struct PlacementList_004e06f0
{
    Layout_004e06f0* m_pLayout;
    int m_i04;
    int m_iFirst;  // +0x08
    int m_iLast;
    char m_ac10[8];
};

// src: GUESS (confidence: low)
struct TypeTable_004e06f0
{
    int m_i00;
    int m_i04;
    PlacementList_004e06f0 m_akTypes[1];  // +0x08
};

// src: GUESS (confidence: low)
struct Wonder_004e06f0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsFree() const { return m_bFree; }

    char m_ac000[0x4b8];
    unsigned int m_uiNextFree : 31;  // +0x4b8
    unsigned int m_bFree : 1;
    char m_ac4bc[0x1c];
    int m_iType;  // +0x4d8
    char m_ac4dc[0x14];
};

// src: GUESS (confidence: low)
struct WonderList_004e06f0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsUsed(const unsigned int& ui) const
    {
        return ui < m_uiSize && !m_pkData[ui].IsFree();
    }
    // src: GUESS (confidence: low)
    __forceinline Wonder_004e06f0* Get(const unsigned int& ui) { return &m_pkData[ui]; }

    Wonder_004e06f0* m_pkData;
    unsigned int m_uiSize;
};

// src: GUESS (confidence: low)
struct Click_004e06f0
{
    char m_ac00[0x10];
    float m_fX;  // +0x10
    float m_fY;
};

// src: GUESS (confidence: low)
class WonderMenu_004e06f0
{
public:
    // src: GUESS (confidence: low) [0x004df740]
    void UpdateTexts();
    // src: GUESS (confidence: low) [0x004e06f0]
    void OnClick(const Click_004e06f0& kClick);

    char m_ac00[0x10];
    int m_iSelected;   // +0x10
    int m_iPlacement;  // +0x14
    char m_ac18[0x1f99c];
    WonderList_004e06f0 m_kWonders;  // +0x1f9b4
    char m_ac1f9bc[0x20];
    TypeTable_004e06f0* m_pkTypes;  // +0x1f9dc
};

void WonderMenu_004e06f0::OnClick(const Click_004e06f0& kClick)
{
    unsigned int uiWonders = m_kWonders.m_uiSize;
    for (unsigned int uiWonder = 0; uiWonder < uiWonders; ++uiWonder)
    {
        if (!m_kWonders.IsUsed(uiWonder))
            continue;
        Wonder_004e06f0&kW = *m_kWonders.Get(uiWonder);
        if (kW.m_iType == -1)
            return;
        PlacementList_004e06f0& kList = m_pkTypes->m_akTypes[kW.m_iType];
        int iPlacement = kList.m_iFirst;
        while (iPlacement != 0xfffffff)
        {
            Rect_004e06f0 kRect = kList.m_pLayout->m_pkPlacements[iPlacement].GetRect();
            if (fabsf(kRect.m_fX - kClick.m_fX) < 12.0f && fabsf(kRect.m_fY - kClick.m_fY) < 12.0f)
            {
                if (m_iSelected == -1)
                {
                    m_iSelected = uiWonder;
                    m_iPlacement = iPlacement;
                    UpdateTexts();
                    return;
                }
                if (m_iSelected == uiWonder && m_iPlacement == iPlacement)
                {
                    m_iSelected = -1;
                    m_iPlacement = -1;
                    UpdateTexts();
                    return;
                }
                m_iSelected = uiWonder;
                m_iPlacement = iPlacement;
                UpdateTexts();
                return;
            }
            iPlacement = iPlacement == 0xfffffff ? kList.m_iFirst : kList.m_pLayout->m_pkPlacements[iPlacement].m_iNext;
        }
    }
}
