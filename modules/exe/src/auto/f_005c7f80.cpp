// Points one row of each of an object's three state tables at one shared state, with the number the
// device has for it.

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
struct StateRef_005c7f80
{
    // src: GUESS (confidence: low)
    int m_iState;
    // src: GUESS (confidence: low)
    int m_iDeviceState;
};

// src: GUESS (confidence: low)
class Shader_005c7f80
{
public:
    // src: GUESS (confidence: low) [0x005c7f80]
    void SetStates(int iState, int iRow);

    // src: GUESS (confidence: low)
    int m_ai00[136];
    // src: GUESS (confidence: low)
    StateRef_005c7f80 m_aaakStates[3][3][2];  // +0x220
};

void Shader_005c7f80::SetStates(int iState, int iRow)
{
    Owner_00835db0* pState = &((Owner_00835db0*)g_akStates_007e1df0)[iState];
    for (int i = 0; i < 3; ++i)
    {
        for (int j = 0; j < 2; ++j)
        {
            m_aaakStates[i][iRow][j].m_iState = iState;
            m_aaakStates[i][iRow][j].m_iDeviceState = pState->FindState();
        }
    }
}
