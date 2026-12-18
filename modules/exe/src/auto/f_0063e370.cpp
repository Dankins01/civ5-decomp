// For an entry of type 3, 4, 5 or 15, switches its state: with bit 13 of its flags set, state
// 0x5aa moves its value to 0x640; otherwise, when its flag set has 0x5aa and its state is 0 or
// 1000, the value becomes 0x5aa. Either change also clears the field at +0x80.

// src: GUESS (confidence: low)
class FlagSet_0056c3d0
{
public:
    // src: GUESS (confidence: low) [0x004fc6e0]
    bool HasFlag(int iFlag) const;
};

// src: GUESS (confidence: low)
struct Entry_0063e370
{
    // src: GUESS (confidence: low)
    bool HasBit13() const { return (m_uiFlags >> 13) & 1; }

    // src: GUESS (confidence: low)
    int m_ai00[23];
    // src: GUESS (confidence: low)
    FlagSet_0056c3d0* m_pFlags;
    // src: GUESS (confidence: low)
    int m_ai60[4];
    // src: GUESS (confidence: low)
    int m_iValue;
    // src: GUESS (confidence: low)
    int m_iState;
    // src: GUESS (confidence: low)
    int m_ai78[2];
    // src: GUESS (confidence: low)
    int m_i80;
    // src: GUESS (confidence: low)
    int m_ai84[5];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
    // src: GUESS (confidence: low)
    int m_iType;
};

// src: GUESS (confidence: low)
class Updater_0063e370
{
public:
    // src: GUESS (confidence: low) [0x0063e370]
    void UpdateState(Entry_0063e370* pEntry);
};

void Updater_0063e370::UpdateState(Entry_0063e370* pEntry)
{
    const int iType = pEntry->m_iType;
    if (iType == 3 || iType == 4 || iType == 15 || iType == 5)
    {
        if (!pEntry->HasBit13())
        {
            if (pEntry->m_pFlags->HasFlag(0x5aa))
            {
                const int iState = pEntry->m_iState;
                if (iState == 0 || iState == 1000)
                {
                    pEntry->m_iValue = 0x5aa;
                    pEntry->m_i80 = 0;
                }
            }
        }
        else if (pEntry->m_iState == 0x5aa && pEntry->m_iValue != 0x640)
        {
            pEntry->m_iValue = 0x640;
            pEntry->m_i80 = 0;
        }
    }
}
