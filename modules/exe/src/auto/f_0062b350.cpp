// Passes a member to a method of a global object.
struct Member_0062b350;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low)
struct Object_0062b350
{
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Handle(void* pMember);
};

// src: GUESS (confidence: low) [0x00c2e748]
extern Object_0062b350 g_kObject_0062b350;

// src: GUESS (confidence: low)
struct Host_0062b350
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iMember;

    // src: GUESS (confidence: low) [0x0062b350]
    void Forward();
};

void Host_0062b350::Forward()
{
    g_kObject_0062b350.Handle(&m_iMember);
}
