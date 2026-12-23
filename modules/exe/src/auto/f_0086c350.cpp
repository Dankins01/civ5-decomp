// c5d-cflags: -/GL
// Takes a host out of the running game: every path stops listening to it, the current owner forgets it, and the
// count for its kind goes down when it was in the list.
// src: GUESS (confidence: low)
class FlagBits_009185d0
{
public:
    // src: GUESS (confidence: low) [0x0087e420]
    bool GetFlag2() const;
};
// src: GUESS (confidence: low)
class Registry_00918820
{
public:
    // src: GUESS (confidence: low) [0x0087e670]
    void RemoveListenerA(void* pListener);
};
// src: GUESS (confidence: low)
class Owner_00874300
{
public:
    // src: GUESS (confidence: low) [0x00874300]
    void ClearIfCurrent(int iOwner);
};
// src: GUESS (confidence: low)
struct Item_00882300
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iKind;
    // src: GUESS (confidence: low)
    bool IsKind2Or3() const { return m_iKind == 2 || m_iKind == 3; }
};
// src: GUESS (confidence: low)
struct PtrList_00882300
{
    // src: GUESS (confidence: low) [0x00882300]
    bool Remove(Item_00882300* pItem);
    // src: GUESS (confidence: low)
    int m_ai00[4];
};
// src: GUESS (confidence: low)
struct Path_0086c350
{
    // src: GUESS (confidence: low)
    int m_ai00[34];
};
// src: GUESS (confidence: low) [0x05efc9ec]
extern Owner_00874300* g_pOwner_0086c350;

// src: GUESS (confidence: low)
class Game_0086c350
{
public:
    // src: GUESS (confidence: low) [0x0086c350]
    void RemoveHost(Item_00882300* pHost);
    // src: GUESS (confidence: low)
    char m_pad000[0xc0];
    // src: GUESS (confidence: low)
    bool m_bRunning;
    // src: GUESS (confidence: low)
    char m_pad0c1[0x7f];
    // src: GUESS (confidence: low)
    int m_iOthers;
    // src: GUESS (confidence: low)
    int m_i144;
    // src: GUESS (confidence: low)
    int m_iKind2Or3;
    // src: GUESS (confidence: low)
    char m_pad14c[0x910];
    // src: GUESS (confidence: low)
    PtrList_00882300 m_kHosts;
    // src: GUESS (confidence: low)
    char m_pada6c[0x18];
    // src: GUESS (confidence: low)
    Path_0086c350 m_akPaths[100];
};

void Game_0086c350::RemoveHost(Item_00882300* pHost)
{
    if (!m_bRunning)
        return;
    for (int i = 0; i < 100; ++i)
    {
        if (reinterpret_cast<FlagBits_009185d0&>(m_akPaths[i]).GetFlag2())
            reinterpret_cast<Registry_00918820&>(m_akPaths[i]).RemoveListenerA(pHost);
    }
    if (g_pOwner_0086c350)
        g_pOwner_0086c350->ClearIfCurrent((int)pHost);
    if (m_kHosts.Remove(pHost))
    {
        if (pHost->IsKind2Or3())
            --m_iKind2Or3;
        else
            --m_iOthers;
    }
}
