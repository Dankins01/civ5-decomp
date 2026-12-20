// c5d-cflags: -/EHsc
// Constructor of a sound object at full volume.
// src: GUESS (confidence: low)
class Base_00885a00
{
public:
    // src: GUESS (confidence: low) [0x008852f0]
    Base_00885a00();
    virtual ~Base_00885a00();

    int m_aiData04[6];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_i1c;
    int m_aiData20[20];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00885a00 : public Base_00885a00
{
public:
    // src: GUESS (confidence: low) [0x00885a00]
    Object_00885a00();
    virtual ~Object_00885a00();

    // src: GUESS (confidence: low)
    float m_fVolume;
};

Object_00885a00::Object_00885a00()
    : m_fVolume(1.0f)
{
    m_i1c = 0;  // src: GUESS (confidence: low)
}
