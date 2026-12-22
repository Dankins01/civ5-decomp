// src: GUESS (confidence: low)
class Panel_0067c5e0 {
public:
    // src: GUESS (confidence: low) [0x0067c5e0]
    void SetSelected(int iItem);
private:
    // src: GUESS (confidence: low)
    struct Tree_0067c5e0 {
        // src: GUESS (confidence: low)
        struct Iterator_0067c5e0 {
            void* m_pkNode;  // src: GUESS (confidence: low)
        };
        // src: GUESS (confidence: low) [0x00669f00]
        Iterator_0067c5e0 find(const int& iKey);
        void* m_pkOwner;  // src: GUESS (confidence: low)
        void* m_pkHead;  // src: GUESS (confidence: low)
        int m_ai8[7];  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low) [0x0067c000]
    void Select(int iItem);
    int m_ai0[357];  // src: GUESS (confidence: low)
    Tree_0067c5e0 m_kItems;  // src: GUESS (confidence: low)
    int m_iSelected;  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
};

void Panel_0067c5e0::SetSelected(int iItem)
{
    if ((m_ucFlags & 2) && m_iSelected != iItem)
    {
        int iNew = iItem;
        if (m_kItems.find(iItem).m_pkNode != m_kItems.m_pkHead)
            Select(iNew);
    }
}
