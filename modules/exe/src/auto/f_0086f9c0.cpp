// c5d-cflags: -/EHsc -/GL
// Counts a sound as loaded: makes room for its bytes if it is held in memory, else ticks off the contexts that waited for it.
#include <bitset>
#include <vector>

// Built elsewhere in the game, so this is only declared here.
// src: LIB [0x0086c820]
template <> void std::bitset<128>::_Xran() const;

class SlotSet_0091e7e0
{
public:
    // src: GUESS (confidence: low) [0x00884360]
    int GetTotal() const;
};

class Sound_0086f9c0 : public SlotSet_0091e7e0
{
public:
    char m_ac00[0x88];
    unsigned int m_uiScript;  // src: GUESS (confidence: low)
    int m_ai8c[2];
    int m_iKind;  // src: GUESS (confidence: low)
};

struct Item_0086ce40
{
    char m_ac00[0x94];
    std::bitset<128> m_kContexts;  // src: GUESS (confidence: low)
};

struct Host_0086dc70
{
    // src: GUESS (confidence: low) [0x0086dc70]
    void SetBit(unsigned int uiBit);
};

class Groups_0086ce40
{
public:
    // src: GUESS (confidence: low) [0x0086ce40]
    Item_0086ce40* FindItem(unsigned int uiItem);
};

class Owner_0086ca90
{
public:
    // src: GUESS (confidence: low) [0x0086ec10]
    bool FreeMemory(unsigned int uiBytes);
    // src: GUESS (confidence: low) [0x0086f9c0]
    void AddLoaded(Sound_0086f9c0* pkSound);

    char m_ac000[0xdc];
    unsigned int m_uiMemory;  // src: GUESS (confidence: low)
    char m_ac0e0[0xa24 - 0xe0];
    std::vector<int> m_kWaiting;  // src: GUESS (confidence: low)
    char m_aca34[0xa58 - 0xa24 - sizeof(std::vector<int>)];
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
};

void Owner_0086ca90::AddLoaded(Sound_0086f9c0* pkSound)
{
    if (pkSound->m_iKind == 1)
    {
        unsigned int uiSize = pkSound->GetTotal();
        if (m_uiUsed + uiSize > m_uiMemory)
            FreeMemory(m_uiUsed - m_uiMemory + uiSize);
        m_uiUsed += uiSize;
    }
    if (pkSound->m_iKind == 0)
    {
        Item_0086ce40* pkItem = reinterpret_cast<Groups_0086ce40*>(this)->FindItem(pkSound->m_uiScript);
        if (pkItem != 0)
        {
            for (unsigned int ui = 0; ui < 128; ++ui)
            {
                if (m_kWaiting[ui] != 0 && pkItem->m_kContexts.test(ui))
                {
                    --m_kWaiting[ui];
                    if (m_kWaiting[ui] == 0)
                        reinterpret_cast<Host_0086dc70*>(this)->SetBit(ui);
                }
            }
        }
    }
}
