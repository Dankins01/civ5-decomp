// c5d-cflags: -/EHsc -/GL -/arch:SSE2
// Reads a saved game's header back: checks the magic text, then reads whatever the header's version has. The newest
// version's part gets fixed values when an older one is read.
#include <string.h>
#include <vector>

class FStringA;

// src: GUESS (confidence: low)
struct Guid_0047dce0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Stream_0082bde0
{
public:
    // src: GUESS (confidence: low) [0x00478e80]
    void Read(void* pByte);
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* piValue);
    // src: GUESS (confidence: low) [0x00478ea0]
    void ReadString_00478ea0(FStringA* pString);
};
// src: GUESS (confidence: low) [0x004a4d70]
Stream_0082bde0& operator>>(Stream_0082bde0& kStream, int& iValue);
// src: GUESS (confidence: low) [0x0047dce0]
Stream_0082bde0& ReadGuid_0047dce0(Stream_0082bde0& kStream, Guid_0047dce0& kGuid);
// src: GUESS (confidence: low) [0x004a4d30]
Stream_0082bde0& ReadIntOp_004a4d30(Stream_0082bde0& kStream, int& iValue);

// src: GUESS (confidence: low)
class FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline FStringA& operator=(const char* szText) 
    {
        Assign(szText ? (int)strlen(szText) : 0, szText, 0);
        return *this;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iExtra);
    char* m_pszData;  // src: GUESS (confidence: low)
};

// A DLC package the save was made with.
// src: GUESS (confidence: low)
struct E_00796490
{
    // src: GUESS (confidence: low) [0x007971f0]
    E_00796490(Guid_0047dce0 kId, int iVersion, const char* szName);
    Guid_0047dce0 m_kId;  // src: GUESS (confidence: low)
    char m_szName[0x200]; // src: GUESS (confidence: low)
    int m_iVersion;       // src: GUESS (confidence: low)
};
// src: LIB
typedef std::vector<E_00796490> Packages_007992e0;
// Built in its own file.
// src: LIB [0x00796490]
template <> void Packages_007992e0::push_back(const E_00796490&);
// src: GUESS (confidence: low) [0x00796530]
void ReadPackages_00796530(Stream_0082bde0& kStream, Packages_007992e0& kPackages);
// src: GUESS (confidence: low)
struct Mods_00798820
{
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00798820]
void ReadMods_00798820(Stream_0082bde0& kStream, Mods_00798820& kMods);

// src: GUESS (confidence: low) [0x006218c0]
int FindEntry_006218c0(const Guid_0047dce0& kId, bool bEnabledOnly);
// src: GUESS (confidence: low)
struct Item_00621860
{
    int m_i00;           // src: GUESS (confidence: low)
    const char* m_szName; // src: GUESS (confidence: low)
    char m_ac08[0x34];   // src: GUESS (confidence: low)
    int m_iVersion;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00621860]
Item_00621860* GetItem_00621860(unsigned int uiIndex);

// src: GUESS (confidence: low) [0x00b27594]
extern const char* g_szSaveMagic_00c965d4;
// src: GUESS (confidence: low) [0x00b27598]
static const char* g_szText_00b27598 = "1.0.0";
// src: GUESS (confidence: low) [0x009a709c]
static const Guid_0047dce0 g_kGuid_009a709c = { { 1952037426, 1152276324, -1392405106, 1224543758 } };
// src: GUESS (confidence: low) [0x009a6df4]
static const Guid_0047dce0 g_kGuid_009a6df4 = { { 1200585326, 1243386150, -1753494130, -1314744034 } };
// src: GUESS (confidence: low) [0x009a6e0c]
static const Guid_0047dce0 g_kGuid_009a6e0c = { { 222369068, 1234146446, -1654005876, -1786066684 } };

// src: GUESS (confidence: low)
class SaveHeader_0078bd50
{
public:
    // src: GUESS (confidence: low) [0x007992e0]
    bool Read(Stream_0082bde0& kStream);

    int m_iVersion;                // src: GUESS (confidence: low)
    int m_i04;                     // src: GUESS (confidence: low)
    int m_b08;                     // src: GUESS (confidence: low)
    FStringA m_str0c;              // src: GUESS (confidence: low)
    FStringA m_str10;              // src: GUESS (confidence: low)
    FStringA m_str14;              // src: GUESS (confidence: low)
    FStringA m_str18;              // src: GUESS (confidence: low)
    FStringA m_str1c;              // src: GUESS (confidence: low)
    FStringA m_str20;              // src: GUESS (confidence: low)
    FStringA m_str24;              // src: GUESS (confidence: low)
    FStringA m_str28;              // src: GUESS (confidence: low)
    FStringA m_str2c;              // src: GUESS (confidence: low)
    FStringA m_str30;              // src: GUESS (confidence: low)
    FStringA m_str34;              // src: GUESS (confidence: low)
    FStringA m_str38;              // src: GUESS (confidence: low)
    Guid_0047dce0 m_kGuid3c;       // src: GUESS (confidence: low)
    FStringA m_str4c;              // src: GUESS (confidence: low)
    Guid_0047dce0 m_kGuid50;       // src: GUESS (confidence: low)
    int m_i60;                     // src: GUESS (confidence: low)
    Packages_007992e0 m_kPackages; // src: GUESS (confidence: low)
    Mods_00798820 m_kMods;         // src: GUESS (confidence: low)
};

bool SaveHeader_0078bd50::Read(Stream_0082bde0& kStream)
{
    char c;
    for (unsigned int i = 0; i < strlen(g_szSaveMagic_00c965d4); ++i)
    {
        kStream.Read(&c);
        if (c != g_szSaveMagic_00c965d4[i])
            return false;
    }
    kStream.ReadInt(&m_iVersion);
    if (m_iVersion >= 6)
    {
        kStream.ReadString_00478ea0(&m_str0c);
        kStream.ReadString_00478ea0(&m_str10);
    }
    kStream.ReadInt(&m_i04);
    if (m_iVersion >= 7)
    {
        kStream >> m_b08;
    }
    else
    {
        kStream.Read(&c);
        m_b08 = c == 0;
    }
    kStream.ReadString_00478ea0(&m_str14);
    kStream.ReadString_00478ea0(&m_str18);
    kStream.ReadString_00478ea0(&m_str20);
    if (m_iVersion >= 3)
        kStream.ReadString_00478ea0(&m_str1c);
    kStream.ReadString_00478ea0(&m_str24);
    kStream.ReadString_00478ea0(&m_str28);
    kStream.ReadString_00478ea0(&m_str2c);
    if (m_iVersion >= 4)
    {
        ReadPackages_00796530(kStream, m_kPackages);
        if (m_iVersion == 4)
        {
            const int iEntry = FindEntry_006218c0(g_kGuid_009a709c, true);
            if (iEntry != -1)
            {
                const Item_00621860* pItem = GetItem_00621860(iEntry);
                if (pItem)
                {
                    const char* szName = pItem->m_szName;
                    m_kPackages.push_back(E_00796490(g_kGuid_009a709c, pItem->m_iVersion, szName));
                }
            }
        }
    }
    ReadMods_00798820(kStream, m_kMods);
    if (m_iVersion >= 2)
    {
        kStream.ReadString_00478ea0(&m_str30);
        kStream.ReadString_00478ea0(&m_str34);
        kStream.ReadString_00478ea0(&m_str38);
    }
    if (m_iVersion < 8)
    {
        m_kGuid3c = g_kGuid_009a6df4;
        m_str4c = g_szText_00b27598;
        m_kGuid50 = g_kGuid_009a6e0c;
        m_i60 = 0;
    }
    else
    {
        ReadGuid_0047dce0(kStream, m_kGuid3c);
        kStream.ReadString_00478ea0(&m_str4c);
        ReadGuid_0047dce0(kStream, m_kGuid50);
        ReadIntOp_004a4d30(kStream, m_i60);
    }
    return true;
}
