// src: GUESS (confidence: low)
class List_0065a4b0 {
public:
    // src: GUESS (confidence: low) [0x005ca8a0]
    void Remove(int* piIndex);
};
// src: GUESS (confidence: low) [0x00c36958]
extern List_0065a4b0 g_kList_0065a4b0;

// src: GUESS (confidence: low)
class Player_0065a4b0 {
public:
    // src: GUESS (confidence: low) [0x0065a4b0]
    void Leave();
private:
    unsigned char m_pad[0xc88];  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
    bool m_bListed;  // src: GUESS (confidence: low)
};

void Player_0065a4b0::Leave()
{
    if (m_bListed)
    {
        g_kList_0065a4b0.Remove(&m_iIndex);
        m_bListed = false;
    }
}
