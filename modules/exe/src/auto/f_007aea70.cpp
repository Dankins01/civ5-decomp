// src: GUESS (confidence: low)
class KeyList_007aea70 {
public:
    // src: GUESS (confidence: low) [0x00623800]
    void Add(const int& iKey);
    // src: GUESS (confidence: low) [0x00622c30]
    bool Remove(const int& iKey);
};
// src: GUESS (confidence: low)
class Host_007aea70 {
public:
    // src: GUESS (confidence: low) [0x007aea70]
    void SetKey(const int& iKey, bool bOn);
private:
    unsigned char m_pad[0x43c];  // src: GUESS (confidence: low)
    KeyList_007aea70 m_kKeys;  // src: GUESS (confidence: low)
};

void Host_007aea70::SetKey(const int& iKey, bool bOn)
{
    if (bOn)
        m_kKeys.Add(iKey);
    else
        m_kKeys.Remove(iKey);
}
