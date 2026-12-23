struct Device_00851160;
// src: GUESS (confidence: low)
class Input_00851160 {
public:
    // src: GUESS (confidence: low) [0x00852010]
    bool Open(Device_00851160* pkDevice);
    int m_ai00[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slot_00851160 {
    Device_00851160* m_pkDevice;  // src: GUESS (confidence: low)
    Input_00851160 m_kInput;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Inputs_00851160 {
public:
    bool Add(Device_00851160** ppkDevices, int iCount);
private:
    int m_ai00[164];  // src: GUESS (confidence: low)
    Slot_00851160 m_akSlots[32];  // src: GUESS (confidence: low)
    int m_iSlots;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00851160]
bool Inputs_00851160::Add(Device_00851160** ppkDevices, int iCount)
{
    if (!ppkDevices)
        return false;
    if (iCount > 32)
        return false;
    for (int i = 0; i < iCount; ++i)
    {
        Device_00851160* pkDevice = ppkDevices[i];
        if (pkDevice)
        {
            Slot_00851160& kSlot = m_akSlots[m_iSlots];
            if (kSlot.m_kInput.Open(pkDevice))
            {
                kSlot.m_pkDevice = pkDevice;
                kSlot.m_iState = 0;
                ++m_iSlots;
            }
        }
    }
    return true;
}
