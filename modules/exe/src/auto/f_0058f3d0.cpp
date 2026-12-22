// src: GUESS (confidence: low)
class List_0058f3d0 {
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Add(int iValue);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern List_0058f3d0 g_kList_0058f3d0;

// src: GUESS (confidence: low)
class Source_0058f3d0 {
public:
    // src: GUESS (confidence: low) [0x0058f3d0]
    void Close();
private:
    // src: GUESS (confidence: low) [0x0058f390]
    void CloseInner();
    unsigned char m_pad[0x3b4];  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
};

void Source_0058f3d0::Close()
{
    CloseInner();
    g_kList_0058f3d0.Add(m_iHandle);
}
