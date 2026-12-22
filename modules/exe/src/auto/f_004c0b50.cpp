// src: GUESS (confidence: low)
struct Cube_004c0b50 {
    Cube_004c0b50(int iX, int iY) : m_iX(iX), m_iY(iY), m_iZ(-(iX + iY)) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_004c0b50 {
    int m_i0;  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    short m_s6;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    unsigned char m_ucValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_004c0b50 {
public:
    // src: GUESS (confidence: low) [0x004c0b50]
    void OnMessage(const Message_004c0b50* pkMessage);
private:
    // src: GUESS (confidence: low) [0x0060e580]
    void Set(const Cube_004c0b50& kPos, int iKind, int iValue);
};

void Map_004c0b50::OnMessage(const Message_004c0b50* pkMessage)
{
    Cube_004c0b50 kPos(pkMessage->m_sX, pkMessage->m_sY);
    Set(kPos, pkMessage->m_ucKind, pkMessage->m_ucValue);
}
