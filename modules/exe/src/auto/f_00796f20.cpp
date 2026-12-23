// c5d-cflags: -/EHsc -/GL
// Reads the header of a saved game: the magic text a character at a time, then the numbers, texts and lists.
#include <string.h>

// src: GUESS (confidence: low)
struct String_00796f20
{
    char* m_pszData;
};
// src: GUESS (confidence: low)
struct List_00796f20
{
    int m_i00;
    void* m_pBegin;
    void* m_pEnd;
    void* m_pLimit;
};
// src: GUESS (confidence: low)
class Stream_00796f20
{
public:
    // src: GUESS (confidence: low) [0x00478e80]
    void ReadChar(char* pcValue);
    // src: GUESS (confidence: low) [0x00478ea0]
    void ReadString(String_00796f20* pstrValue);
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* piValue);
};
// src: GUESS (confidence: low) [0x00796530]
void ReadPackages_00796f20(Stream_00796f20& kStream, List_00796f20* pkList);
// src: GUESS (confidence: low) [0x00798820]
void ReadMods_00796f20(Stream_00796f20& kStream, List_00796f20* pkList);
// src: GUESS (confidence: medium) [0x00b27444]
extern const char* g_szMagic_00796f20;
// src: GUESS (confidence: low)
class SaveHeader_00796f20
{
public:
    // src: GUESS (confidence: medium) [0x00796f20]
    bool Read(Stream_00796f20& kStream);

    int m_iVersion;
    int m_i04;
    char m_c08;
    String_00796f20 m_str0C;
    String_00796f20 m_str10;
    String_00796f20 m_str14;
    String_00796f20 m_str18;
    String_00796f20 m_str1C;
    String_00796f20 m_str20;
    String_00796f20 m_str24;
    String_00796f20 m_str28;
    String_00796f20 m_str2C;
    String_00796f20 m_str30;
    String_00796f20 m_str34;
    String_00796f20 m_str38;
    List_00796f20 m_kPackages;  // +0x3c
    List_00796f20 m_kMods;      // +0x4c
};

bool SaveHeader_00796f20::Read(Stream_00796f20& kStream)
{
    for (unsigned int i = 0; i < strlen(g_szMagic_00796f20); ++i)
    {
        char cRead;
        kStream.ReadChar(&cRead);
        if (cRead != g_szMagic_00796f20[i])
            return false;
    }
    kStream.ReadInt(&m_iVersion);
    kStream.ReadString(&m_str0C);
    kStream.ReadString(&m_str10);
    kStream.ReadInt(&m_i04);
    kStream.ReadChar(&m_c08);
    kStream.ReadString(&m_str14);
    kStream.ReadString(&m_str18);
    kStream.ReadString(&m_str20);
    kStream.ReadString(&m_str1C);
    kStream.ReadString(&m_str24);
    kStream.ReadString(&m_str28);
    kStream.ReadString(&m_str2C);
    ReadPackages_00796f20(kStream, &m_kPackages);
    ReadMods_00796f20(kStream, &m_kMods);
    kStream.ReadString(&m_str30);
    kStream.ReadString(&m_str34);
    kStream.ReadString(&m_str38);
    return true;
}
