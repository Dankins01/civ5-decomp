// Registers the function that makes network message 1200 with the message factory.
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
class MessageFactory_00425510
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
extern MessageFactory_00425510* g_pkFactory_00425510;
// src: GUESS (confidence: low) [0x00423f20]
void* CreateMessage_00423f20();

// The object whose constructor does the registering; it holds nothing.
// src: GUESS (confidence: low)
struct Registration_00425510
{
};
// src: GUESS (confidence: low) [0x060275ac]
extern Registration_00425510 g_kRegistration_00425510;

// src: GUESS (confidence: low) [0x00425510]
Registration_00425510* RegisterMessage_00425510()
{
    if (g_pkFactory_00425510 == 0)
        Unk_005c63f0();
    g_pkFactory_00425510->Register(1200, CreateMessage_00423f20);
    return &g_kRegistration_00425510;
}
