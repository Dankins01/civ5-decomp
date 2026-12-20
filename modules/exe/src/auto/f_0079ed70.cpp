// c5d-cflags: -/EHsc
// Constructor of a message with an id and a path.
// src: GUESS (confidence: low)
class Base_0079ed70
{
public:
    // src: GUESS (confidence: low) [0x00422120]
    Base_0079ed70();
    virtual ~Base_0079ed70();

    int m_aiData[5];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Id_0079ed70
{
    // src: GUESS (confidence: low)
    int m_iId;

    Id_0079ed70() : m_iId(-1) {}
};

// src: GUESS (confidence: low)
struct Path_0079ed70
{
    // src: GUESS (confidence: low) [0x005cc5b0]
    Path_0079ed70();

    int m_iData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Message_0079ed70 : public Base_0079ed70
{
public:
    // src: GUESS (confidence: low) [0x0079ed70]
    Message_0079ed70();
    virtual ~Message_0079ed70();

    // src: GUESS (confidence: low)
    Id_0079ed70 m_kId;
    // src: GUESS (confidence: low)
    Path_0079ed70 m_kPath;
};

Message_0079ed70::Message_0079ed70()
{
}
