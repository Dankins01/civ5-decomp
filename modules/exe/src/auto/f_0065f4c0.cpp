// The constructor of a table of eight entries; each entry clears its two 3D vectors and
// leaves the rest alone.

// src: GUESS (confidence: low)
struct Vec3_0065f4c0
{
    Vec3_0065f4c0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;
    float y;
    float z;
};

// src: GUESS (confidence: low)
struct Entry_0065f4c0
{
    Entry_0065f4c0() : m_kFirst(0.0f, 0.0f, 0.0f), m_kSecond(0.0f, 0.0f, 0.0f) {}

    unsigned char m_pad00[0x10];
    // src: GUESS (confidence: low)
    Vec3_0065f4c0 m_kFirst;                 // +0x10
    // src: GUESS (confidence: low)
    Vec3_0065f4c0 m_kSecond;                // +0x1c
};

// src: GUESS (confidence: low)
class EntryTable_0065f4c0
{
public:
    EntryTable_0065f4c0();

    // src: GUESS (confidence: low)
    Entry_0065f4c0 m_akEntries[8];
};

// src: GUESS (confidence: low) [0x0065f4c0]
EntryTable_0065f4c0::EntryTable_0065f4c0()
{
}
