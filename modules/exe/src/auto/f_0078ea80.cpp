// c5d-cflags: -/EHsc -/GL +/GS-
// Picks what is to be heard next: a new era first, then a new turn, then a player who was met, once each, and says so
// by the hash of its name.

// src: GUESS (confidence: low)
class Crc_0078ea80
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const void* pData, unsigned int uiSize, unsigned int uiCrc) const;
    unsigned int m_auiTable[256];
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc_0078ea80 g_kCrc_0078ea80;
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0078ea80();
// src: GUESS (confidence: low)
class String_0078ea80
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_s08;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline String_0078ea80() { m_pszData = (char*)GetInitData_0078ea80() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_0078ea80() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_0078ea80() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low) [0x00421840]
    unsigned int GetCrc() const;
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // The same, asked of the table itself.
    // src: GUESS (confidence: low)
    __forceinline unsigned int Crc() const { return g_kCrc_0078ea80.Update(m_pszData, GetLength(), 0xffffffff); }
    char* m_pszData;
};

// src: GUESS (confidence: low)
struct Buffer_0078ea80
{
    // src: GUESS (confidence: low) [0x00423ec0]
    Buffer_0078ea80(String_0078ea80& strText);
    char m_ac[0x10c];
};
// src: GUESS (confidence: low)
struct Game_0078ea80
{
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
};
// src: GUESS (confidence: low)
class Handle_0078ea80
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Handle_0078ea80()
    {
        if (m_pGame != 0)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_0078ea80* Detach()
    {
        Game_0078ea80* pGame = m_pGame;
        m_pGame = 0;
        return pGame;
    }
    Game_0078ea80* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7f00]
Handle_0078ea80 GetGame_0078ea80();
// src: GUESS (confidence: low)
class Sound_0078ea80
{
public:
    // src: GUESS (confidence: low) [0x00782980]
    void SetName(unsigned int uiHash, const char* szName);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Sound_0078ea80* g_pSound_0078ea80;
// src: GUESS (confidence: low)
struct State_0078ea80
{
    char m_ac00[0x78];
    bool m_bWar;             // +0x78
    char m_ac79[7];
    bool* m_pbHeard;         // +0x80
};
// src: GUESS (confidence: low)
class Music_0078ea80
{
public:
    // src: GUESS (confidence: low) [0x0078ea80]
    void PickNext(unsigned int* puiHash, bool* pbNew);
    // src: GUESS (confidence: low) [0x0078e160]
    void GetText(int iPlayer, bool bAtWar, String_0078ea80& strText);
    // src: GUESS (confidence: low) [0x0078dfb0]
    bool CheckPlayer(int iPlayer);
    char m_ac00[0x14];
    State_0078ea80* m_pState;     // +0x14
    int m_ai18[3];
    int m_i24;               // +0x24
    int m_ai28[4];
    int m_iNext;             // +0x38
    int m_iMet;              // +0x3c
    bool m_bNewEra;          // +0x40
    char m_ac41[6];
    bool m_bNewTurn;         // +0x47
    char m_c48;
    bool m_bBack;            // +0x49
};

void Music_0078ea80::PickNext(unsigned int* puiHash, bool* pbNew)
{
    *pbNew = false;
    *puiHash = 0;
    String_0078ea80 strText;
    Buffer_0078ea80 kBuffer(strText);
    Game_0078ea80* pGame = GetGame_0078ea80().Detach();
    if (m_bNewEra)
    {
        m_bNewEra = false;
        GetText(pGame->GetActivePlayer(), m_pState->m_bWar, strText);
        *puiHash = strText.Crc();
        *pbNew = true;
        g_pSound_0078ea80->SetName(*puiHash, strText.m_pszData);
        pGame->Release();
        strText.Free();
        return;
    }
    if (m_bNewTurn)
    {
        GetText(pGame->GetActivePlayer(), true, strText);
        *puiHash = strText.Crc();
        *pbNew = true;
        g_pSound_0078ea80->SetName(*puiHash, strText.m_pszData);
        m_bNewTurn = false;
        m_bNewEra = false;
        pGame->Release();
        strText.Free();
        return;
    }
    if (m_iNext != -1)
    {
        GetText(m_iNext, m_pState->m_bWar, strText);
        *puiHash = strText.Crc();
        *pbNew = true;
        g_pSound_0078ea80->SetName(*puiHash, strText.m_pszData);
        m_iMet = m_iNext;
        if (pGame != 0)
            pGame->Release();
        strText.Release();
        return;
    }
    if (m_iMet != -1)
    {
        bool bKnown = CheckPlayer(m_iMet);
        if (bKnown && !m_pState->m_pbHeard[m_iMet])
        {
            GetText(m_iMet, bKnown, strText);
            *puiHash = strText.GetCrc();
        *pbNew = true;
        g_pSound_0078ea80->SetName(*puiHash, strText.m_pszData);
            m_pState->m_pbHeard[m_iMet] = true;
            m_i24 = 0;
            m_bBack = true;
        }
        m_iMet = -1;
        if (pGame != 0)
            pGame->Release();
        strText.Release();
        return;
    }
    if (m_bBack)
    {
        GetText(pGame->GetActivePlayer(), true, strText);
        *puiHash = strText.Crc();
        *pbNew = true;
        g_pSound_0078ea80->SetName(*puiHash, strText.m_pszData);
        m_bBack = false;
        pGame->Release();
        strText.Release();
        return;
    }
    if (pGame != 0)
        pGame->Release();
    strText.Release();
}
