// c5d-cflags: -/EHsc -/GL
// Sets the particle systems up: passes the handlers, loads the particles' definitions with the reader of old textures put
// aside meanwhile, and makes the lists and the shader's states.
#include <vector>
// src: GUESS (confidence: low)
class Reader_0083e9c0
{
public:
    virtual bool Knows(const char* szExtension);
    virtual int GetKind();
};
// src: LIB [0x0084ef50]
template <> void std::vector<Reader_0083e9c0*>::_Insert_n(const_iterator, size_type, Reader_0083e9c0* const&);
// src: GUESS (confidence: low) [0x05de5ddc]
extern std::vector<Reader_0083e9c0*> g_kReaders_005caab0;
// src: GUESS (confidence: low)
class Object_0084c200
{
public:
    // src: GUESS (confidence: low) [0x0084c200]
    Object_0084c200();
    // src: GUESS (confidence: low) [0x0084bfd0]
    virtual ~Object_0084c200();
    // src: GUESS (confidence: low) [0x0084bf80]
    bool Start();
    // src: GUESS (confidence: low) [0x0084bb60]
    bool Close();
    int m_ai04[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Timelines_005ca440 : public Object_0084c200
{
public:
    virtual void Load();
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0x944];  // src: GUESS (confidence: low)
    int m_iDatabase;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class Definitions_005caab0
{
public:
    // src: GUESS (confidence: low) [0x005c7090]
    void Load(void* pkDatabase);
    char m_ac00[0xd4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_00502d70
{
public:
    // src: GUESS (confidence: low) [0x00502d70]
    void Reserve(unsigned int uiCount);
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class InstructionCache
{
public:
    // src: GUESS (confidence: low) [0x0059cb00]
    void Reserve(unsigned int uiCount);
    char m_ac00[0xc4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_00621020
{
public:
    // src: GUESS (confidence: low) [0x005ca620]
    void Reserve(unsigned int uiCount);
    __forceinline void Prepare(unsigned int uiCount)
    {
        Reserve(uiCount);
        m_uiFlags |= 1;
    }
    int m_ai00[4];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Emitters_005caab0
{
    __forceinline void Reserve(unsigned int uiCount)
    {
        m_kFirst.Reserve(uiCount);
        m_kCache.Reserve(uiCount);
        m_kLast.Reserve(uiCount);
    }
    Buffer_00502d70 m_kFirst;  // src: GUESS (confidence: low)
    InstructionCache m_kCache;  // src: GUESS (confidence: low)
    Buffer_00502d70 m_kLast;  // src: GUESS (confidence: low)
};
class Block_005c8aa0;
// src: GUESS (confidence: low)
class Particles_005c8aa0
{
public:
    // src: GUESS (confidence: low) [0x005c8aa0]
    void Init(int iA, int iB, int iC, int iD, int iE, unsigned int uiF, int iG, Block_005c8aa0* pkFirst);
};
// src: GUESS (confidence: low) [0x05df4818]
extern char g_acFirst_05df4818[];
// src: GUESS (confidence: low)
class Shader_005c7f80
{
public:
    // src: GUESS (confidence: low) [0x005c7f80]
    void SetStates(int iStates, int iSlot);
};
// src: GUESS (confidence: low)
struct Resource_007e54b0
{
    char m_ac00[0xa];  // src: GUESS (confidence: low)
    unsigned short m_usStates;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c7137c]
extern const Resource_007e54b0* g_pConstants0_007e54b0;
// src: GUESS (confidence: low)
struct Resource_007e5580
{
    char m_ac00[0xa];  // src: GUESS (confidence: low)
    unsigned short m_usStates;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c71378]
extern const Resource_007e5580* g_pConstants0_007e5580;
// src: GUESS (confidence: low)
struct Resource_007e16f0
{
    char m_ac00[0xa];  // src: GUESS (confidence: low)
    unsigned short m_usStates;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c713bc]
extern const Resource_007e16f0* g_pConstants0_007e16f0;
// src: GUESS (confidence: low)
class Object_005caa10
{
public:
    // src: GUESS (confidence: low) [0x005caa10]
    void PassHandlers();
    // src: GUESS (confidence: low) [0x005caab0]
    void Init();
    int m_i000;  // src: GUESS (confidence: low)
    Emitters_005caab0 m_kEmitters;  // src: GUESS (confidence: low)
    Buffer_00621020 m_kVertices;  // src: GUESS (confidence: low)
    char m_ac0fc[0xa5c];  // src: GUESS (confidence: low)
    Definitions_005caab0 m_kDefinitions;  // src: GUESS (confidence: low)
    Particles_005c8aa0 m_kParticles;  // src: GUESS (confidence: low)
};

// Takes the reader of a kind of file out of the list.
// src: GUESS (confidence: low)
__forceinline Reader_0083e9c0* TakeReader_005caab0(int iKind)
{
    Reader_0083e9c0* pkFound = 0;
    std::vector<Reader_0083e9c0*>::iterator it = g_kReaders_005caab0.begin();
    std::vector<Reader_0083e9c0*>::iterator itEnd = g_kReaders_005caab0.end();
    for (; it != itEnd; ++it)
    {
        Reader_0083e9c0* pkEach = *it;
        if (pkEach->GetKind() == iKind)
        {
            pkFound = pkEach;
            g_kReaders_005caab0.erase(it);
            break;
        }
    }
    return pkFound;
}

// Puts a reader into the list.
// src: GUESS (confidence: low)
__forceinline void AddReader_005caab0(Reader_0083e9c0* pkReader)
{
    g_kReaders_005caab0.push_back(pkReader);
}

void Object_005caa10::Init()
{
    PassHandlers();
    Reader_0083e9c0* pkReader = TakeReader_005caab0('hhgm');
    {
        Timelines_005ca440 kPart;
        kPart.Start();
        m_kDefinitions.Load(&g_pEngineOwner_0076c1c0->m_iDatabase);
        kPart.Close();
        if (pkReader)
            AddReader_005caab0(pkReader);
        m_kEmitters.Reserve(12);
        m_kVertices.Prepare(0x2000);
        m_kParticles.Init(64, 64, 0, 0, 0x1000, 0x10000, 32, (Block_005c8aa0*)g_acFirst_05df4818);
        ((Shader_005c7f80*)&m_kParticles)->SetStates(g_pConstants0_007e54b0->m_usStates, 0);
        ((Shader_005c7f80*)&m_kParticles)->SetStates(g_pConstants0_007e5580->m_usStates, 1);
        ((Shader_005c7f80*)&m_kParticles)->SetStates(g_pConstants0_007e16f0->m_usStates, 2);
    }
}
