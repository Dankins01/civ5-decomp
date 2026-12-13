// src: GUESS (confidence: low)
class Host_007d3360
{
public:
    bool GetSlotFlag(unsigned int slot) const;

    char m_pad[0x18c];
    bool m_slotFlags[64];
};

// src: GUESS (confidence: low) [0x007d3360]
bool Host_007d3360::GetSlotFlag(unsigned int slot) const
{
    if (slot <= 63)
        return m_slotFlags[slot];
    return false;
}
