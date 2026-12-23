// c5d-cflags: -/EHsc -/GL +/GS-
// Adds the two layouts of a small and a large city, each read from its picture.
#include <new>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_0060b170 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0060b170(const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(0x25, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_0060b170()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnknown);
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

// src: GUESS (confidence: low)
struct Layout_0060b170
{
    // src: GUESS (confidence: low)
    __forceinline Layout_0060b170() : m_iWidth(0x40), m_iHeight(0x40), m_f2008(0.0f), m_f200c(0.0f), m_f2010(0.0f), m_f2014(0.0f) {}
    // src: GUESS (confidence: low) [0x0060a500]
    Layout_0060b170(const Layout_0060b170& kOther);

    char m_ac00[0x2000];
    int m_iWidth;                // +0x2000
    int m_iHeight;               // +0x2004
    float m_f2008;
    float m_f200c;
    float m_f2010;
    float m_f2014;
    float m_f2018;
    float m_f201c;
};
// src: GUESS (confidence: low)
class LayoutList_0060b170
{
public:
    // src: GUESS (confidence: low) [0x0060acc0]
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const Layout_0060b170& kLayout)
    {
        if (m_uiSize == m_uiCapacity)
            GrowSize(m_uiCapacity);
        new (m_pData + m_uiSize) Layout_0060b170(kLayout);
        ++m_uiSize;
    }

    Layout_0060b170* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
};

// src: GUESS (confidence: low)
class Layouts_0060b170
{
public:
    // src: GUESS (confidence: low) [0x0060b170]
    void AddCityLayouts();
    // src: GUESS (confidence: low) [0x0060a9c0]
    void ReadPicture(const String_0060b170& strFile, Layout_0060b170* pLayout);

    int m_i00;
    LayoutList_0060b170 m_kLayouts;  // +0x04
};

void Layouts_0060b170::AddCityLayouts()
{
    Layout_0060b170 kLayout;
    ReadPicture(String_0060b170("assets\\LayoutSystem\\TF_Small_City.dds"), &kLayout);
    m_kLayouts.PushBack(kLayout);
    ReadPicture(String_0060b170("assets\\LayoutSystem\\TF_Large_City.dds"), &kLayout);
    m_kLayouts.PushBack(kLayout);
}
