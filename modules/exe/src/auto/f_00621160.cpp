// src: GUESS (confidence: low) [0x00464300]
int Create_00621160(int iFirst, int iSecond);

// src: GUESS (confidence: low)
class Cache_00621160 {
public:
    // src: GUESS (confidence: low) [0x00621160]
    int Get(int iSlot);
private:
    int m_aiValues[1];  // src: GUESS (confidence: low)
};

// Each value is made the first time it is asked for.
int Cache_00621160::Get(int iSlot)
{
    if (m_aiValues[iSlot] == 0)
        m_aiValues[iSlot] = Create_00621160(0, 0);
    return m_aiValues[iSlot];
}
