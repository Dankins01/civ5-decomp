// c5d-cflags: -/EHsc -/GL
// Makes an item for the given text, sets it up like the player itself and adds it; returns the new item's place.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <vector>
#include <new>
// src: GUESS (confidence: low)
struct Font_007bcd10
{
    int m_ai00[15];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_007bcd10
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Item_007bae90
{
public:
    // src: GUESS (confidence: low) [0x007bdaf0]
    Item_007bae90();
    virtual void Func00();
    virtual void Func04();
    virtual void Func08();
    virtual void SetPosition(int iX, int iY);
    virtual void Func10();
    virtual void Func14();
    virtual void SetRange(int iFirst, int iLast);
    virtual void Func1c();
    virtual void Func20();
    virtual void Func24();
    virtual void Func28();
    virtual void Func2c();
    virtual void Func30();
    virtual void Func34();
    virtual void Func38();
    virtual void SetSize(int iX, int iY);
    virtual void Func40();
    virtual void Func44();
    virtual void Func48();
    virtual void Func4c();
    virtual void Func50();
    virtual void SetOwner(int iOwner);
    virtual void Func58();
    virtual void Func5c();
    virtual void Func60();
    virtual void Func64();
    virtual void SetColor(int iColor);
    virtual void Func6c();
    virtual void Func70();
    virtual void Func74();
    virtual void SetFont(const Font_007bcd10* pkFont);
    virtual void Func7c();
    virtual void Func80();
    virtual void Func84();
    virtual void SetFlags(int iFlags);
    virtual void Func8c();
    virtual void SetText(const char* szText);
    char m_ac04[0x8c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Player_007bd190
{
public:
    virtual void Func00();
    virtual void Func04();
    virtual void Func08();
    virtual void Func0c();
    virtual void Func10();
    virtual const Pair_007bcd10* GetPosition();
    virtual void Func18();
    virtual void Func1c();
    virtual void Func20();
    virtual int GetFirst();
    virtual int GetLast();
    virtual void Func2c();
    virtual void Func30();
    virtual void Func34();
    virtual void Func38();
    virtual void Func3c();
    virtual void Func40();
    virtual const Pair_007bcd10* GetSize();
    // src: GUESS (confidence: low) [0x007bcd10]
    int Load(const char* szName);
    // src: GUESS (confidence: low) [0x007bae90]
    bool Add(Item_007bae90* pItem);
    char m_ac04[0x28];  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    int m_iColor;  // src: GUESS (confidence: low)
    int m_iFlags;  // src: GUESS (confidence: low)
    std::vector<Item_007bae90*> m_apItems;  // src: GUESS (confidence: low)
    char m_ac4c[0x18];  // src: GUESS (confidence: low)
    int m_i64;  // src: GUESS (confidence: low)
    Item_007bae90* m_pFirst;  // src: GUESS (confidence: low)
    char m_ac6c[0x40];  // src: GUESS (confidence: low)
    HFONT m_hFont;  // src: GUESS (confidence: low)
};

int Player_007bd190::Load(const char* szName)
{
    Item_007bae90* pItem = new Item_007bae90();
    pItem->Func04();
    pItem->SetText(szName);
    pItem->SetPosition(GetPosition()->m_iX, GetPosition()->m_iY);
    pItem->SetSize(GetSize()->m_iX, GetSize()->m_iY);
    pItem->SetRange(GetFirst(), GetLast());
    pItem->SetOwner(m_iOwner);
    pItem->SetColor(m_iColor);
    pItem->SetFlags(m_iFlags);
    Font_007bcd10 kFont;
    GetObjectA(m_hFont, sizeof(kFont), &kFont);
    pItem->SetFont(&kFont);
    m_i64 = 1;
    Add(pItem);
    if (!m_pFirst)
        m_pFirst = pItem;
    return (int)m_apItems.size() - 1;
}
