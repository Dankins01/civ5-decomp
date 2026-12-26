// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Selects the hex under the mouse in the terrain editor, and tells the other windows what is there.
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& kOther);

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
struct Grid_005553e0
{
    // src: GUESS (confidence: low) [0x005553e0]
    bool IsHexInside(const HexVector_004c0190& kHex) const;
};
struct HexMatrix_004c0190;
// src: GUESS (confidence: low) [0x00c166e0]
extern HexMatrix_004c0190 g_kHexMatrix_00c166e0;
struct Cell_007a64f0
{
    int m_iType;  // src: GUESS (confidence: low)
    unsigned char m_uc04;
    unsigned char m_ucBlocking;  // src: GUESS (confidence: low)
};
class Grid_007a64f0
{
public:
    // src: GUESS (confidence: low) [0x007a64f0]
    Cell_007a64f0& AtHex(const HexVector_004c0190& kHex);

    char m_ac00[0x56c];
};
struct World_007a8bf0
{
    char m_ac00[0x154];
    Grid_007a64f0* m_akMaps;  // src: GUESS (confidence: low)
};
struct Buffer_007a5e50;
struct PacketWriter_007a5e50
{
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007a5e50(Buffer_007a5e50* pBuffer, unsigned short usSize);
    // src: GUESS (confidence: low)
    __forceinline ~PacketWriter_007a5e50() { Flush(); }
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    __forceinline void Write(const int& iValue)
    {
        if (m_uiRemaining >= sizeof(iValue))
        {
            *(int*)m_pcCurrent = iValue;
            m_uiRemaining -= sizeof(iValue);
            m_pcCurrent += sizeof(iValue);
        }
    }

    char* m_pcCurrent;  // src: GUESS (confidence: low)
    int m_i04;
    unsigned int m_uiRemaining;  // src: GUESS (confidence: low)
    int m_i0c;
};
struct Host_007a5e50
{
    // src: GUESS (confidence: low) [0x007a5e50]
    void Send(const char* szText, const unsigned char& ucValue);
};
struct Host_007a5d70
{
    // src: GUESS (confidence: low) [0x007a5d70]
    void Send(const char* szText, const int& iFirst, const int& iSecond);
};
struct Host_0079fe40
{
    // src: GUESS (confidence: low) [0x0079fe40]
    void Send(const char* szText, const int& iValue);
};
struct Host_007a8bf0
{
    // src: GUESS (confidence: low)
    __forceinline void Send(const char* szText, const int& iValue)
    {
        if (m_pBuffer)
        {
            PacketWriter_007a5e50 kWriter(m_pBuffer, m_usSize);
            kWriter.WriteString(szText);
            kWriter.Write(iValue);
        }
    }

    int m_i00;
    Buffer_007a5e50* m_pBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x009a8bc8]
extern const int g_aiTypes_007a8f50[];
class Terrain_007a8d70
{
    friend class Terrain_007a8bf0;

private:
    // src: GUESS (confidence: low) [0x007a87b0]
    void SetPiece(int iPiece);
};

class Terrain_007a8bf0 : public Host_007a8bf0
{
public:
    // src: GUESS (confidence: low) [0x007a8bf0]
    void Select(bool bKeep);

private:
    // src: GUESS (confidence: low) [0x007a5aa0]
    HexVector_004c0190 GetMouseHex();

    char m_ac0000[0xba4 - 0xc];
    int m_iMode;  // src: GUESS (confidence: low)
    char m_ac0ba8[0x14dc0 - 0xba8];
    World_007a8bf0* m_pkWorld;  // src: GUESS (confidence: low)
    char m_ac14dc4[0x155f4 - 0x14dc4];
    int m_iMap;  // src: GUESS (confidence: low)
    HexVector_004c0190 m_kHex;  // src: GUESS (confidence: low)
    char m_c15604;
    bool m_bKeep;  // src: GUESS (confidence: low)
};

void Terrain_007a8bf0::Select(bool bKeep)
{
    if (m_iMode == 1)
    {
        m_kHex = GetMouseHex();
        if (((Grid_005553e0&)g_kHexMatrix_00c166e0).IsHexInside(m_kHex))
        {
            if (m_iMap != -1)
            {
                Grid_007a64f0* pkMap = &m_pkWorld->m_akMaps[m_iMap];
                Cell_007a64f0& kCell = pkMap->AtHex(m_kHex);
                ((Host_007a5e50*)this)->Send("SetHexSelected", 1);
                ((Host_007a5d70*)this)->Send("SetHexPos", m_kHex.x, m_kHex.y);
                for (unsigned int i = 0; i < 31; ++i)
                {
                    if (g_aiTypes_007a8f50[i] == kCell.m_iType)
                    {
                        ((Host_0079fe40*)this)->Send("SetHexType", (int&)i);
                        break;
                    }
                }
                Send("SetHexBlocking", kCell.m_ucBlocking);
            }
        }
        else
        {
            ((Host_007a5e50*)this)->Send("SetHexSelected", 0);
            m_kHex = HexVector_004c0190(-1, -1);
        }
        ((Terrain_007a8d70*)this)->SetPiece(1);
    }
    m_bKeep = bKeep;
}
