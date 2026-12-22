// c5d-cflags: -/arch:SSE2 -/GL
// src: GUESS (confidence: low)
struct Item_0078fe30
{
    int m_i0;   // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
inline void Swap_0078fe30(Item_0078fe30& a, Item_0078fe30& b)
{
    Item_0078fe30 t = a;
    a = b;
    b = t;
}

// src: GUESS (confidence: low)
class Random_0078fe30
{
public:
    // src: GUESS (confidence: low) [0x004603a0]
    int GetBelow(int iLimit);
};

// src: GUESS (confidence: low)
struct ItemVector_0078fe30
{
    int m_i0;
    Item_0078fe30* m_pBegin;
    Item_0078fe30* m_pEnd;
    Item_0078fe30* m_pCapacity;

    int size() const { return m_pEnd - m_pBegin; }
    Item_0078fe30& operator[](int i) { return m_pBegin[i]; }
};

// src: GUESS (confidence: low)
class Playlist_0078fe30
{
public:
    // src: GUESS (confidence: low) [0x0078fe30]
    void Shuffle();

private:
    ItemVector_0078fe30 m_kItems;  // src: GUESS (confidence: low)
    int m_ai10[2];                  // src: GUESS (confidence: low)
    Random_0078fe30 m_kRandom;     // src: GUESS (confidence: low)
};

// Shuffles the items, keeping the one that was last from coming first.
void Playlist_0078fe30::Shuffle()
{
    int iCount = m_kItems.size();
    if (iCount)
    {
        int iLast = m_kItems[iCount - 1].m_iId;
        for (int i = 0; i < iCount; ++i)
            Swap_0078fe30(m_kItems[i], m_kItems[m_kRandom.GetBelow(iCount)]);
        if (m_kItems[0].m_iId == iLast)
            Swap_0078fe30(m_kItems[0], m_kItems[iCount - 1]);
    }
}
