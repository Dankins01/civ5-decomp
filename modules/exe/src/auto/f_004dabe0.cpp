// Points three rows of an object's state table, from the given one on, at one shared state, with
// the number the device has for it.

// src: GUESS (confidence: low)
class Owner_00835db0
{
public:
    // src: GUESS (confidence: low) [0x00835db0]
    int FindState();

    // src: GUESS (confidence: low)
    int m_ai00[7];
};

// src: GUESS (confidence: low)
struct Resource_007e1df0;
// The resource records; the states are numbered by the device.
// src: GUESS (confidence: low) [0x04daec48]
extern const Resource_007e1df0 g_akStates_007e1df0[];

// src: GUESS (confidence: low)
struct StateRef_004dabe0
{
    // src: GUESS (confidence: low)
    int m_iState;
    // src: GUESS (confidence: low)
    int m_iDeviceState;
};

// src: GUESS (confidence: low)
class Shader_004dabe0
{
public:
    // src: GUESS (confidence: low) [0x004dabe0]
    void SetStates(int iState, int iRow);

    // src: GUESS (confidence: low)
    int m_ai00[136];
    // src: GUESS (confidence: low)
    StateRef_004dabe0 m_aakStates[1][2];  // +0x220
};

void Shader_004dabe0::SetStates(int iState, int iRow)
{
    Owner_00835db0* pState = &((Owner_00835db0*)g_akStates_007e1df0)[iState];
    for (int i = 0; i < 3; ++i)
    {
        for (int j = 0; j < 2; ++j)
        {
            m_aakStates[iRow + i][j].m_iState = iState;
            m_aakStates[iRow + i][j].m_iDeviceState = pState->FindState();
        }
    }
}
