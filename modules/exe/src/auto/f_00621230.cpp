// src: GUESS (confidence: low)
class Item_00621230 {
public:
    // src: GUESS (confidence: low) [0x0046f5d0]
    void SetFlag(char c);
    char m_ac00[0x89];  // src: GUESS (confidence: low)
    bool m_bEnabled;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pair_00621230 {
public:
    // src: GUESS (confidence: low) [0x006211a0]
    void SetFlags(char c);
    void SetBoth(char c)
    {
        for (int i = 0; i < 2; ++i)
        {
            if (m_apkItems[i])
                m_apkItems[i]->SetFlag(c);
        }
    }
    bool IsEnabled() const { return m_apkItems[0] && m_apkItems[0]->m_bEnabled; }
    Item_00621230* m_apkItems[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_00621230 {
public:
    bool Disable(unsigned int uiPair);
private:
    int m_ai00[20];  // src: GUESS (confidence: low)
    Pair_00621230 m_akPairs[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00621230]
bool Panel_00621230::Disable(unsigned int uiPair)
{
    if (uiPair == 0xffffffff)
    {
        bool bFound = false;
        for (int i = 0; i < 3; ++i)
        {
            if (m_akPairs[i].IsEnabled())
            {
                m_akPairs[i].SetBoth(0);
                bFound = true;
            }
        }
        return bFound;
    }
    if (uiPair < 3 && m_akPairs[uiPair].IsEnabled())
    {
        m_akPairs[uiPair].SetFlags(0);
        return true;
    }
    return false;
}
