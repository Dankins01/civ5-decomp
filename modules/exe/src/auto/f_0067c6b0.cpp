// src: GUESS (confidence: low)
class Child_0067c6b0 {
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetItem(int iItem);
};
// src: GUESS (confidence: low)
class Other_0067c6b0 {
public:
    // src: GUESS (confidence: low) [0x006a8180]
    void Clear();
};
// src: GUESS (confidence: low)
class Panel_0067c6b0 {
public:
    // src: GUESS (confidence: low) [0x0067c6b0]
    void SetItem(int iItem);
private:
    // src: GUESS (confidence: low) [0x0067c000]
    void Select(int iIndex);
    unsigned char m_pad[0x5b0];  // src: GUESS (confidence: low)
    Child_0067c6b0* m_pkChild;  // src: GUESS (confidence: low)
    Other_0067c6b0* m_pkOther;  // src: GUESS (confidence: low)
    int m_i5b8;  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
};

void Panel_0067c6b0::SetItem(int iItem)
{
    if (m_ucFlags & 2)
    {
        Select(0);
        m_pkChild->SetItem(iItem);
        m_pkOther->Clear();
    }
}
