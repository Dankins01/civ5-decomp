// src: GUESS (confidence: low)
class Pool_004de080 {
public:
    // src: GUESS (confidence: low) [0x004dd510]
    void Create(int iKind, int iOwner, int iSize, int i4, int i5, int i6, int iFlags, const char* szName);
};
// src: GUESS (confidence: low)
class World_004de080 {
public:
    // src: GUESS (confidence: low) [0x004de080]
    void CreateReflection(int iOwner);
private:
    unsigned char m_pad[0xd34c];  // src: GUESS (confidence: low)
    Pool_004de080 m_kPool;  // src: GUESS (confidence: low)
};

void World_004de080::CreateReflection(int iOwner)
{
    m_kPool.Create(2, iOwner, 8, 0, 0, 0, 4, "WondersReflection");
}
