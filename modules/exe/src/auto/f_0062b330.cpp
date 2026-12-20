// Passes a member to a method of a global object, along with an empty tag.
// src: GUESS (confidence: low)
struct Tag_0062b330
{
};

// src: GUESS (confidence: low)
struct Object_0062b330
{
    // src: GUESS (confidence: low) [0x007da720]
    void Handle(void* pMember, Tag_0062b330 kTag);
};

// src: GUESS (confidence: low) [0x00c2e748]
extern Object_0062b330 g_kObject_0062b330;

// src: GUESS (confidence: low)
struct Host_0062b330
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iMember;

    // src: GUESS (confidence: low) [0x0062b330]
    void Forward();
};

void Host_0062b330::Forward()
{
    Tag_0062b330 kTag;
    g_kObject_0062b330.Handle(&m_iMember, kTag);
}
