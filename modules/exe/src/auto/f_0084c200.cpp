// Constructor: a cleared field and a member that resets itself.
// src: GUESS (confidence: low)
struct Member_0084c200
{
    int m_aiData[4];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x00480f80]
    Member_0084c200();
};

// src: GUESS (confidence: low)
class Object_0084c200
{
public:
    // src: GUESS (confidence: low) [0x0084c200]
    Object_0084c200();
    virtual ~Object_0084c200();

    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    Member_0084c200 m_kMember;
};

Object_0084c200::Object_0084c200()
    : m_i04(0)
{
}
