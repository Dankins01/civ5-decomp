// Constructor: a cleared field and a member that resets itself.
// src: GUESS (confidence: low)
struct Member_00847480
{
    int m_aiData[4];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x00480f80]
    Member_00847480();
};

// src: GUESS (confidence: low)
class Object_00847480
{
public:
    // src: GUESS (confidence: low) [0x00847480]
    Object_00847480();
    virtual ~Object_00847480();

    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    Member_00847480 m_kMember;
    // src: GUESS (confidence: low)
    int m_i18;
};

Object_00847480::Object_00847480()
    : m_i04(0), m_i18(0)
{
}
