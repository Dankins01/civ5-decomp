// c5d-cflags: -/EHsc -/GL
// Sets up a game's settings to nothing, and on the first use lists what the short codes for add-ons and world
// sizes in a game's name stand for.
#include "FStringA.h"

// The text is in the program in several places.
// src: EXE [0x009c137c]
extern const char g_szLarge_009c137c[];

// src: GUESS (confidence: low)
class String_007d6960 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_007d6960() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline String_007d6960(const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(5, szText, 0);
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnknown);
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low)
class Names_007d6960
{
public:
    // src: GUESS (confidence: low) [0x0043ae50]
    void Set(const char* szCode, const char* szName);
    int m_ai00[2];
    int m_iSize;                 // +0x08
};
// src: GUESS (confidence: low) [0x02c7131c]
extern Names_007d6960 g_kAddOns_007d6960;
// src: GUESS (confidence: low) [0x02c71328]
extern Names_007d6960 g_kWorldSizes_007d6960;
// One add-on's number stands for three codes, and its text is in the program three times.
// src: EXE [0x009c114c]
extern const char g_szAddOn_009c114c[];
// src: EXE [0x009c1228]
extern const char g_szAddOn_009c1228[];
// src: EXE [0x009c1254]
extern const char g_szAddOn_009c1254[];

// src: GUESS (confidence: low)
class Part10_007d6960
{
public:
    // src: GUESS (confidence: low) [0x004a1f40]
    Part10_007d6960();
    char m_ac00[0x60];
};
// src: GUESS (confidence: low)
class Part70_007d6960
{
public:
    // src: GUESS (confidence: low) [0x004b1460]
    Part70_007d6960();
    char m_ac00[0xa4];
};
// src: GUESS (confidence: low)
struct List_007d6960
{
    // src: GUESS (confidence: low)
    __forceinline List_007d6960() : m_pBegin(0), m_pEnd(0), m_pLast(0) {}
    int m_i00;
    void* m_pBegin;
    void* m_pEnd;
    void* m_pLast;
};
// src: GUESS (confidence: low)
struct Range_007d6960
{
    // src: GUESS (confidence: low)
    __forceinline Range_007d6960() : m_pBegin(0), m_pEnd(0), m_pLast(0) {}
    void* m_pBegin;
    void* m_pEnd;
    void* m_pLast;
};
// src: GUESS (confidence: low)
struct Map_007d6960
{
    // src: GUESS (confidence: low)
    __forceinline Map_007d6960() : m_i00(0)
    {
        m_b04 = false;
        m_b05 = false;
        m_b06 = false;
    }
    int m_i00;
    bool m_b04;
    bool m_b05;
    bool m_b06;
    String_007d6960 m_str08;
};

// src: GUESS (confidence: low)
class Settings_007d6960
{
public:
    // src: GUESS (confidence: low) [0x007d6960]
    Settings_007d6960(int iOwner);
    // src: GUESS (confidence: low) [0x007d59f0]
    void Reset(int iOwner);

    Range_007d6960 m_k000;
    String_007d6960 m_strName;       // +0x00c
    Part10_007d6960 m_k010;
    Part70_007d6960 m_k070;
    List_007d6960 m_k114;
    List_007d6960 m_k124;
    List_007d6960 m_k134;
    int m_i144;
    bool m_b148;
    bool m_b149;
    bool m_b14a;
    int m_i14c;
    String_007d6960 m_str150;
    int m_i154;
    Map_007d6960 m_k158;
    bool m_b164;
    Range_007d6960 m_k168;
    int m_i174;
    int m_i178;
    String_007d6960 m_str17c;
    String_007d6960 m_str180;
    String_007d6960 m_str184;
    String_007d6960 m_str188;
};

Settings_007d6960::Settings_007d6960(int iOwner)
    : m_strName("UNSET"), m_i144(0), m_b148(false), m_b149(false), m_b14a(false), m_b164(false), m_i174(0)
{
    m_i154 = 0;
    Reset(iOwner);
    if (g_kAddOns_007d6960.m_iSize == 0)
    {
        g_kAddOns_007d6960.Set("01", "{293C1EE3-1176-44F6-AC1F-59663826DE74}");
        g_kAddOns_007d6960.Set("02", g_szAddOn_009c114c);
        g_kAddOns_007d6960.Set("03", "{ECF7C605-BA11-4CAC-8D80-D71306AAC471}");
        g_kAddOns_007d6960.Set("04", "{B3030D39-C0D8-4BC7-91B1-7AD1CAF585AB}");
        g_kAddOns_007d6960.Set("05", "{112C22B2-5308-42B6-B734-171CCAB3037B}");
        g_kAddOns_007d6960.Set("06", "{BBB0D085-A0B1-4475-B007-3E549CF3ADC3}");
        g_kAddOns_007d6960.Set("07", g_szAddOn_009c1228);
        g_kAddOns_007d6960.Set("DL", g_szAddOn_009c1254);
        g_kAddOns_007d6960.Set("X1", "{0E3751A1-F840-4E1B-9706-519BF484E59D}");
        g_kAddOns_007d6960.Set("X2", "{6DA07636-4123-4018-B643-6575B4EC336B}");
        g_kAddOns_007d6960.Set("U1", "{8871E748-29A4-4910-8C57-8C99E32D0167}");
    }
    if (g_kWorldSizes_007d6960.m_iSize == 0)
    {
        g_kWorldSizes_007d6960.Set("D", "TXT_KEY_WORLD_DUEL");
        g_kWorldSizes_007d6960.Set("T", "TXT_KEY_WORLD_TINY");
        g_kWorldSizes_007d6960.Set("S", "TXT_KEY_WORLD_SMALL");
        g_kWorldSizes_007d6960.Set("R", "TXT_KEY_WORLD_STANDARD");
        g_kWorldSizes_007d6960.Set(g_szLarge_009c137c, "TXT_KEY_WORLD_LARGE");
        g_kWorldSizes_007d6960.Set("H", "TXT_KEY_WORLD_HUGE");
    }
}
