// c5d-cflags: -/EHsc +/GS-
// Sets up a sound that has a place in the world.
// src: GUESS (confidence: low)
class State_00885990
{
public:
    // src: GUESS (confidence: low) [0x0086d870]
    State_00885990();

    // src: GUESS (confidence: low)
    int m_ai00[23];
};
// src: GUESS (confidence: low)
class Record_00885990
{
public:
    // src: GUESS (confidence: low) [0x008887b0]
    Record_00885990();

    // src: GUESS (confidence: low)
    int m_ai00[11];
};
// src: GUESS (confidence: low)
class Base_00885990
{
public:
    // src: GUESS (confidence: low)
    Base_00885990() {}
    // src: GUESS (confidence: low)
    virtual void Update();

    // src: GUESS (confidence: low)
    int m_ai04[6];
    // src: GUESS (confidence: low)
    State_00885990 m_kState;
    // src: GUESS (confidence: low)
    Record_00885990 m_kRecord;
};
// src: GUESS (confidence: low)
struct Vec3_00880690
{
    // src: GUESS (confidence: low)
    Vec3_00880690() : x(0.0f), y(0.0f), z(0.0f) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
class Object_00880690 : public Base_00885990
{
public:
    // src: GUESS (confidence: low) [0x00880690]
    Object_00880690();
    // src: GUESS (confidence: low)
    virtual void Update();
    // src: GUESS (confidence: low) [0x0087fa80]
    void Reset_0087fa80();

    // src: GUESS (confidence: low)
    int m_iA4;
    // src: GUESS (confidence: low)
    Vec3_00880690 m_kA8;
    // src: GUESS (confidence: low)
    Vec3_00880690 m_kB4;
    // src: GUESS (confidence: low)
    Vec3_00880690 m_kC0;
    // src: GUESS (confidence: low)
    int m_iCc;
    // src: GUESS (confidence: low)
    Vec3_00880690 m_kD0;
    // src: GUESS (confidence: low)
    Vec3_00880690 m_kDc;
};

// src: GUESS (confidence: low) [0x00880690]
Object_00880690::Object_00880690()
{
    Reset_0087fa80();
}
