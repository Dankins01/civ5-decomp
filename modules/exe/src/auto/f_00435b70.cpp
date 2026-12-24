// Registers the function that makes network message 1211 with the message factory.
#include <hash_map>

// A standard hash map from int to int (VC9 <hash_map>). Several maps share its code, so the mapped
// type is a stand-in.
// src: LIB
class HashMap_0042f0a0 : public stdext::hash_map<int, int>
{
public:
    // operator[]: the value of a key, which gets an entry with 0 if it has none.
    // src: LIB [0x0042f0a0]
    int& GetOrAdd(const int& iKey);
};

// src: GUESS (confidence: low)
class MessageFactory_00435b70
{
public:
    // src: GUESS (confidence: low)
    typedef void* (__cdecl* CreateFn)();

    // src: GUESS (confidence: low)
    __forceinline void Register(int iId, CreateFn pfnCreate)
    {
        m_kCreators.find(iId);
        m_kCreators.GetOrAdd(iId) = (int)pfnCreate;
    }

    // src: GUESS (confidence: low)
    void* m_p00;
    // src: GUESS (confidence: low)
    HashMap_0042f0a0 m_kCreators;
};

// Makes the factory.
// src: GUESS (confidence: low) [0x00425470]
void Unk_005c63f0();
// src: GUESS (confidence: low) [0x060273e4]
extern MessageFactory_00435b70* g_pkFactory_00435b70;
// src: GUESS (confidence: low) [0x00435a60]
void* CreateMessage_00435a60();

// The object whose constructor does the registering; it holds nothing.
// src: GUESS (confidence: low)
struct Registration_00435b70
{
};
// src: GUESS (confidence: low) [0x060275ed]
extern Registration_00435b70 g_kRegistration_00435b70;

// src: GUESS (confidence: low) [0x00435b70]
Registration_00435b70* RegisterMessage_00435b70()
{
    if (g_pkFactory_00435b70 == 0)
        Unk_005c63f0();
    g_pkFactory_00435b70->Register(1211, CreateMessage_00435a60);
    return &g_kRegistration_00435b70;
}
