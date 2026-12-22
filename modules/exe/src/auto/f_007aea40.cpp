// src: GUESS (confidence: low)
class KeyList_007aea40 {
public:
    // src: GUESS (confidence: low) [0x00622ca0]
    bool RemoveList(const KeyList_007aea40& kOther, bool bSorted);
};
// src: GUESS (confidence: low) [0x00623970]
void Collect_007aea40(KeyList_007aea40& kOut, int iKind, int iLimit);

// src: GUESS (confidence: low)
class Host_007aea40 {
public:
    // src: GUESS (confidence: low) [0x007aea40]
    void GetFree(KeyList_007aea40& kOut);
private:
    unsigned char m_pad[0x43c];  // src: GUESS (confidence: low)
    KeyList_007aea40 m_kUsed;  // src: GUESS (confidence: low)
};

// Every key of this kind, less the ones in use.
void Host_007aea40::GetFree(KeyList_007aea40& kOut)
{
    Collect_007aea40(kOut, 5, -1);
    kOut.RemoveList(m_kUsed, false);
}
