// src: GUESS (confidence: low)
class List_00560620 {
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Remove(int iHandle);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern List_00560620 g_kList_00560620;

// src: GUESS (confidence: low)
class Handle_00560620 {
public:
    // src: GUESS (confidence: low) [0x00560620]
    void Close();
private:
    int m_iHandle;  // src: GUESS (confidence: low)
    bool m_bOpen;  // src: GUESS (confidence: low)
};

void Handle_00560620::Close()
{
    g_kList_00560620.Remove(m_iHandle);
    m_iHandle = 0;
    m_bOpen = false;
}
