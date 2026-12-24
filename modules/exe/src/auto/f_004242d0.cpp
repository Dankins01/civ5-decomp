// c5d-cflags: -/EHsc
// Constructor of the network message of type 0x4b5: an item and a player.
// src: GUESS (confidence: low)
class Message_004242d0
{
public:
    Message_004242d0(int iType) : m_bUnk04(false), m_bUnk05(false), m_iType(iType)
    {
        m_iUnk08 = 0;
        m_iUnk0c = 0;
        m_iUnk18 = -1;
        m_iUnk14 = -1;
        m_iUnk1c = -1;
        m_iUnk20 = 0;
        m_iUnk24 = 0;
        m_iUnk28 = 1;
        m_bUnk2c = false;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    bool m_bUnk04;  // src: GUESS (confidence: low)
    bool m_bUnk05;  // src: GUESS (confidence: low)
    int m_iUnk08;   // src: GUESS (confidence: low)
    int m_iUnk0c;   // src: GUESS (confidence: low)
    int m_iType;    // src: GUESS (confidence: low)
    int m_iUnk14;   // src: GUESS (confidence: low)
    int m_iUnk18;   // src: GUESS (confidence: low)
    int m_iUnk1c;   // src: GUESS (confidence: low)
    int m_iUnk20;   // src: GUESS (confidence: low)
    int m_iUnk24;   // src: GUESS (confidence: low)
    int m_iUnk28;   // src: GUESS (confidence: low)
    bool m_bUnk2c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class RemovedMessage_004242d0 : public Message_004242d0
{
public:
    // src: GUESS (confidence: low) [0x004242d0]
    RemovedMessage_004242d0(int iItem, int iPlayer);
    virtual void v00();  // src: GUESS (confidence: low)

    int m_iItem;    // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};

RemovedMessage_004242d0::RemovedMessage_004242d0(int iItem, int iPlayer) : Message_004242d0(0x4b5)
{
    m_bUnk04 = true;
    m_bUnk05 = true;
    m_iItem = iItem;
    m_iPlayer = iPlayer;
}
