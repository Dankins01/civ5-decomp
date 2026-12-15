// Hands back a value's three components; the value is stored as three ints (kinds 0 and 1)
// or three shorts (kinds 2-4).

// src: GUESS (confidence: low)
struct Int3_008521c0
{
    // src: GUESS (confidence: low)
    int x;                          // +0x0
    // src: GUESS (confidence: low)
    int y;                          // +0x4
    // src: GUESS (confidence: low)
    int z;                          // +0x8
};

// src: GUESS (confidence: low)
struct Short3_008521c0
{
    // src: GUESS (confidence: low)
    short x;                        // +0x0
    // src: GUESS (confidence: low)
    short y;                        // +0x2
    // src: GUESS (confidence: low)
    short z;                        // +0x4
};

// src: GUESS (confidence: low)
class Value_008521c0
{
public:
    // src: GUESS (confidence: low) [0x008521c0]
    void GetComponents(int* piX, int* piZ, int* piY) const;

    // src: GUESS (confidence: low)
    int m_eKind;                    // +0x00
    char m_pad04[0x64];
    union
    {
        // src: GUESS (confidence: low)
        Int3_008521c0 m_kInt3;      // +0x68
        // src: GUESS (confidence: low)
        Short3_008521c0 m_kShort3;  // +0x68
    };
};

void Value_008521c0::GetComponents(int* piX, int* piZ, int* piY) const
{
    switch (m_eKind)
    {
    case 0:
    case 1:
        *piX = m_kInt3.x;
        *piZ = m_kInt3.z;
        *piY = m_kInt3.y;
        break;
    case 2:
        *piX = m_kShort3.x;
        *piZ = m_kShort3.z;
        *piY = m_kShort3.y;
    case 3:
        *piX = m_kShort3.x;
        *piZ = m_kShort3.z;
        *piY = m_kShort3.y;
        break;
    case 4:
        *piX = m_kShort3.x;
        *piZ = m_kShort3.z;
        *piY = m_kShort3.y;
        break;
    }
}
