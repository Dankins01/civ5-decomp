// src: GUESS (confidence: low)
struct Layer_005a0dc0 {
    // src: GUESS (confidence: low) [0x004f3560]
    bool IsInside(int iCell);
    // src: GUESS (confidence: low) [0x004d73d0]
    char Exchange(int iCell, char cValue);
    int m_ai00[41];  // src: GUESS (confidence: low)
    int m_iEnabled;  // src: GUESS (confidence: low)
    int m_iA8;  // src: GUESS (confidence: low)
    bool m_bChanged;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Page_005a0dc0 {
    int m_ai00[531];  // src: GUESS (confidence: low)
    Layer_005a0dc0 m_kLayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005a0dc0 {
public:
    void Set(int iCell, char cValue);
private:
    int m_ai00[3];  // src: GUESS (confidence: low)
    Page_005a0dc0* m_pkPages;  // src: GUESS (confidence: low)
    int m_ai10[24437];  // src: GUESS (confidence: low)
    int m_iPage;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005a0dc0]
void Map_005a0dc0::Set(int iCell, char cValue)
{
    Layer_005a0dc0& kLayer = m_pkPages[m_iPage].m_kLayer;
    if (kLayer.m_iEnabled && kLayer.IsInside(iCell))
    {
        kLayer.Exchange(iCell, cValue);
        m_pkPages[m_iPage].m_kLayer.m_bChanged = true;
    }
}
