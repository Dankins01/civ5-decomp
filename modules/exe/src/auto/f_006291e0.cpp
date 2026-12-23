// c5d-cflags: -/EHsc -/GL
// Takes every owner of a device off the list, after switching off what it has on. Tells whether there was any.
#include <vector>

// src: GUESS (confidence: low) [0x00629190]
bool FlushDevice_00629190(int iDevice);

// src: GUESS (confidence: low)
struct Pair_006211a0
{
    // src: GUESS (confidence: low) [0x006211a0]
    void SetVal(char cValue);
    int m_ai00[2];
};
// src: GUESS (confidence: low)
struct Owner_006291e0
{
    int m_iDevice;           // src: GUESS (confidence: low)
    int m_i04;
    Pair_006211a0 m_ak08[2];
    int m_ai18[3];
    bool m_abOn[2];          // +0x24, src: GUESS (confidence: low)

    void SwitchOff()
    {
        for (int i = 0; i < 2; ++i)
        {
            if (m_abOn[i])
            {
                m_ak08[i].SetVal(0);
                m_abOn[i] = false;
            }
        }
    }
};
// src: GUESS (confidence: low) [0x02bf5378]
extern std::vector<Owner_006291e0*> g_kOwners_02bf5378;

// src: GUESS (confidence: low) [0x006291e0]
bool RemoveOwners_006291e0(int iDevice)
{
    FlushDevice_00629190(iDevice);
    bool bRemoved = false;
    std::vector<Owner_006291e0*>::iterator it = g_kOwners_02bf5378.begin();
    while (it != g_kOwners_02bf5378.end())
    {
        if (iDevice && (*it)->m_iDevice == iDevice)
        {
            (*it)->SwitchOff();
            it = g_kOwners_02bf5378.erase(it);
            bRemoved = true;
        }
        else
        {
            ++it;
        }
    }
    return bRemoved;
}
