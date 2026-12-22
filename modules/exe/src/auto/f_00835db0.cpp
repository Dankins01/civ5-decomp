// Asks the device for the state that matches this object's two keys.

// src: GUESS (confidence: low)
class Device_007e64b0
{
public:
    // src: GUESS (confidence: low) [0x00823150]
    int FindState(int iFirst, int iSecond);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Device_007e64b0* g_pDevice_007e64b0;

// src: GUESS (confidence: low)
class Owner_00835db0
{
public:
    // src: GUESS (confidence: low) [0x00835db0]
    int FindState();

    int m_ai00[4];
    // src: GUESS (confidence: low)
    int m_iSecond;  // +0x10
    int m_i14;
    // src: GUESS (confidence: low)
    int m_iFirst;   // +0x18
};

int Owner_00835db0::FindState()
{
    return g_pDevice_007e64b0->FindState(m_iFirst, m_iSecond);
}
