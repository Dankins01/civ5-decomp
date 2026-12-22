// Looks up the device state for this object's two keys (as f_00835db0.cpp does), adds this
// object's id and that state to the builder, and returns the state's entry.

// src: GUESS (confidence: low)
struct Resource_007e64b0
{
    int m_aiPad00[2];  // src: GUESS (confidence: low)
    unsigned short m_usPad08;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned short m_usId;
    int m_aiPad0c[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Device_007e64b0
{
public:
    // src: GUESS (confidence: low) [0x00823150]
    int FindState(int iFirst, int iSecond);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Device_007e64b0* g_pDevice_007e64b0;
// src: GUESS (confidence: low) [0x04daec48]
extern const Resource_007e64b0 g_akStates_007e64b0[];

// src: GUESS (confidence: low)
class Builder_008ccf20
{
public:
    // src: GUESS (confidence: low) [0x00832fa0]
    void Add(int iId, int iState);
};

// src: GUESS (confidence: low)
class Owner_00835db0
{
public:
    // src: GUESS (confidence: low) [0x00835ea0]
    const Resource_007e64b0* AddTo(Builder_008ccf20* pBuilder);

    int m_ai00[2];
    unsigned short m_us08;
    // src: GUESS (confidence: low)
    unsigned short m_usId;  // +0x0a
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_iSecond;  // +0x10
    int m_i14;
    // src: GUESS (confidence: low)
    int m_iFirst;   // +0x18
};

const Resource_007e64b0* Owner_00835db0::AddTo(Builder_008ccf20* pBuilder)
{
    int iState = g_pDevice_007e64b0->FindState(m_iFirst, m_iSecond);
    pBuilder->Add(m_usId, iState);
    return &g_akStates_007e64b0[iState];
}
