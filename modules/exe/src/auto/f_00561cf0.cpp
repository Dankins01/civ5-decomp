// Constructor of a class that adds an empty array, an index and two more empty arrays to its base.

// src: GUESS (confidence: low)
struct Array_00561cf0
{
    // src: GUESS (confidence: low)
    Array_00561cf0() : m_iFirst(0), m_iSecond(0), m_iThird(0) {}
    int m_iFirst;   // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iThird;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00851970
{
public:
    // src: GUESS (confidence: low) [0x00851970]
    Object_00851970();
    char m_pad0000[0x13c4];
};

// src: GUESS (confidence: low)
class Object_00561cf0 : public Object_00851970
{
public:
    // src: GUESS (confidence: low) [0x00561cf0]
    Object_00561cf0();
    Array_00561cf0 m_kA;  // +0x13c4, src: GUESS (confidence: low)
    int m_iIndex;         // +0x13d0, src: GUESS (confidence: low)
    Array_00561cf0 m_kB;  // +0x13d4, src: GUESS (confidence: low)
    Array_00561cf0 m_kC;  // +0x13e0, src: GUESS (confidence: low)
};

Object_00561cf0::Object_00561cf0()
{
    m_iIndex = -1;
}
