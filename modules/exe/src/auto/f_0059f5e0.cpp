// Calls a function that does nothing for a member, if there are any entries.
// src: GUESS (confidence: low)
struct Member_0059f5e0
{
    // src: GUESS (confidence: low) [0x0085b020]
    void DoNothing();
};

// src: GUESS (confidence: low)
struct Owner_0059f5e0
{
    char m_pad000[0x84c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Member_0059f5e0 m_kMember;
};

// src: GUESS (confidence: low)
struct Host_0059f5e0
{
    char m_pad00[0xc];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Owner_0059f5e0* m_pOwner;
    char m_pad10[0x17de8 - 0x10];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;

    // src: GUESS (confidence: low) [0x0059f5e0]
    void Update();
};

void Host_0059f5e0::Update()
{
    if (m_uiCount > 0)
        m_pOwner->m_kMember.DoNothing();
}
