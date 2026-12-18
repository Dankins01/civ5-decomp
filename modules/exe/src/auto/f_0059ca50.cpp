// Constructor: keeps the id and hashes the four values (CRC-32 over their 16 bytes).

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* data, unsigned int length, unsigned int crc) const;

    // src: GUESS (confidence: low)
    unsigned int m_table[256];
};

// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// src: GUESS (confidence: low) [0x0059ca50]
struct HashedKey_0059ca50
{
    // src: GUESS (confidence: low) [0x0059ca50]
    HashedKey_0059ca50(const int& iId, int iA, int iB, int iC, int iD);

    // src: GUESS (confidence: low)
    int m_iId;
    // src: GUESS (confidence: low)
    unsigned int m_uiHash;
};

HashedKey_0059ca50::HashedKey_0059ca50(const int& iId, int iA, int iB, int iC, int iD)
{
    m_iId = iId;
    int aiValues[4];
    aiValues[0] = iA;
    aiValues[1] = iB;
    aiValues[2] = iC;
    aiValues[3] = iD;
    m_uiHash = g_kCrc32_00b48858.Update((const unsigned char*)aiValues, sizeof(aiValues), 0xffffffff);
}
