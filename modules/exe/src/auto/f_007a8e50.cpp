// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Registers one command with 5 arguments (string, string, bool, string, string):
// appends an entry (name, the thunk that unpacks the arguments and calls the handler, the
// handler, the argument count and the argument type names, "Unkown" where unused) to the
// owner's command list, and returns true.
#include <new>

// The argument block a thunk reads: the bytes and how many are left.
// src: GUESS (confidence: low)
struct CommandArgs_0079da40
{
    // src: GUESS (confidence: low)
    const char* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
};

// Unpacks the arguments and calls the handler.
// src: GUESS (confidence: low) [0x007a6740]
void __stdcall InvokeCommand_007a6740(void* pfnHandler, CommandArgs_0079da40* pArgs);

// One command.
// src: GUESS (confidence: low)
struct Elem_0079da40
{
    explicit Elem_0079da40(const char* szName)
        : m_szName(szName)
    {
        for (int i = 0; i < 5; ++i)
            m_aszArgTypes[i] = "Unkown";
    }

    // src: GUESS (confidence: low)
    const char* m_szName;
    // src: GUESS (confidence: low)
    void(__stdcall* m_pfnInvoke)(void* pfnHandler, CommandArgs_0079da40* pArgs);
    // src: GUESS (confidence: low)
    void* m_pfnHandler;
    // src: GUESS (confidence: low)
    unsigned int m_uiArgCount;
    // src: GUESS (confidence: low)
    const char* m_aszArgTypes[5];
};

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
    };

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK [0x0079da40]
    void GrowSize(unsigned int uiFit);

    // Adds one element at the end, growing first if full, and returns its index.
    // src: SDK
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
        return this->m_uiCurrSize++;
    }
};

// The owner of the command list; only the list is known.
// src: GUESS (confidence: low)
class CommandTable_0079da40
{
public:
    // src: GUESS (confidence: low) [0x007a8e50]
    bool AddCommand_007a8e50(const char* szName, void* pfnHandler);

    // src: GUESS (confidence: low)
    char m_pad00[0xc];
    // src: GUESS (confidence: low)
    FFastVector<Elem_0079da40, false, 0x0, 0x0> m_kCommands;
};

bool CommandTable_0079da40::AddCommand_007a8e50(const char* szName, void* pfnHandler)
{
    Elem_0079da40 kEntry(szName);
    kEntry.m_pfnInvoke = &InvokeCommand_007a6740;
    kEntry.m_pfnHandler = pfnHandler;
    kEntry.m_uiArgCount = 5;
    kEntry.m_aszArgTypes[0] = "string";
    kEntry.m_aszArgTypes[1] = "string";
    kEntry.m_aszArgTypes[2] = "bool";
    kEntry.m_aszArgTypes[3] = "string";
    kEntry.m_aszArgTypes[4] = "string";
    m_kCommands.push_back(kEntry);
    return true;
}
