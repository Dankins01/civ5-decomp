// Resets a block of render-handle lists (found at +0x5f40 of its owner): gives every handle in the
// second and third lists back to the handle pool (ReleaseHandle, f_0082a0e0.cpp), sets the size
// of all three lists back to zero (never above their capacity) and zeroes the four leading values.

// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};

// src: GUESS (confidence: low)
struct Game_00669660;

// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;

// A handle list: data, size, capacity.
// src: GUESS (confidence: low)
struct HandleList_00580bd0
{
    // src: GUESS (confidence: low)
    unsigned int* begin() { return m_puiData; }
    // src: GUESS (confidence: low)
    unsigned int* end() { return m_puiData + m_uiSize; }
    // src: GUESS (confidence: low)
    void SetSize(unsigned int uiSize) { m_uiSize = uiSize < m_uiCapacity ? uiSize : m_uiCapacity; }

    // src: GUESS (confidence: low)
    unsigned int* m_puiData;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
};

// src: GUESS (confidence: low)
class HandleLists_00580bd0
{
public:
    // src: GUESS (confidence: low) [0x00580bd0]
    void Reset();

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    HandleList_00580bd0 m_kList10;
    // src: GUESS (confidence: low)
    HandleList_00580bd0 m_kList1c;
    // src: GUESS (confidence: low)
    HandleList_00580bd0 m_kList28;
};

void HandleLists_00580bd0::Reset()
{
    for (unsigned int* puiIt = m_kList1c.begin(); puiIt != m_kList1c.end(); ++puiIt)
        ((HandleUser_0082a0e0*)g_game_03010570)->ReleaseHandle(*puiIt);
    for (unsigned int* puiIt = m_kList28.begin(); puiIt != m_kList28.end(); ++puiIt)
        ((HandleUser_0082a0e0*)g_game_03010570)->ReleaseHandle(*puiIt);
    m_kList1c.SetSize(0);
    m_kList10.SetSize(0);
    m_kList28.SetSize(0);
    m_i04 = 0;
    m_i00 = 0;
    m_i08 = 0;
    m_i0c = 0;
}
