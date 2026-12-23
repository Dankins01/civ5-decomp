// c5d-cflags: -/EHsc -/GL
// Destroys the request object of f_004b1460: frees its records and strings and takes back the two Steam
// calls it may still be waiting for.
#include <string>
#include <vector>

// src: GUESS (confidence: medium)
extern "C" __declspec(dllimport) void __cdecl SteamAPI_UnregisterCallResult(void* pCallback, unsigned __int64 uiCall);

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_004b14f0 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Allocator_004b14f0<U> other; };
    // src: GUESS (confidence: low)
    Allocator_004b14f0() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_004b14f0(const Allocator_004b14f0<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct Record_004b14f0
{
    // src: GUESS (confidence: low)
    ~Record_004b14f0();

    char m_ac[0xa0];
};

// src: LIB [0x004b0550]
template <> void std::_Destroy_range(Record_004b14f0*, Record_004b14f0*, Allocator_004b14f0<Record_004b14f0>&,
                                     std::_Nonscalar_ptr_iterator_tag);

// src: GUESS (confidence: low)
struct RequestMessage_004b14f0
{
    // src: GUESS (confidence: low)
    __forceinline ~RequestMessage_004b14f0()
    {
        if (m_uiCall != 0)
        {
            SteamAPI_UnregisterCallResult(this, m_uiCall);
            m_uiCall = 0;
        }
    }
    // src: GUESS (confidence: low)
    virtual void Run();

    bool m_bHandled;            // +0x04
    int m_iType;                // +0x08
    unsigned __int64 m_uiCall;  // +0x10
    int m_i18;
    int m_i1c;
};

// src: GUESS (confidence: low)
struct ReplyMessage_004b14f0
{
    // src: GUESS (confidence: low)
    __forceinline ~ReplyMessage_004b14f0()
    {
        if (m_uiCall != 0)
        {
            SteamAPI_UnregisterCallResult(this, m_uiCall);
            m_uiCall = 0;
        }
    }
    // src: GUESS (confidence: low)
    virtual void Run();

    bool m_bHandled;            // +0x04
    int m_iType;                // +0x08
    unsigned __int64 m_uiCall;  // +0x10
    int m_i18;
    int m_i1c;
};

// src: GUESS (confidence: low)
class Request_004b14f0
{
public:
    // src: GUESS (confidence: low) [0x004b14f0]
    ~Request_004b14f0();

    RequestMessage_004b14f0 m_kRequest;  // +0x00
    ReplyMessage_004b14f0 m_kReply;      // +0x20
    int m_i40;
    int m_i44;
    std::string m_strA;                   // +0x48
    std::string m_strB;                   // +0x64
    int m_i80;
    int m_i84;
    std::vector<Record_004b14f0, Allocator_004b14f0<Record_004b14f0> > m_kRecords;  // +0x88
};

Request_004b14f0::~Request_004b14f0()
{
}
