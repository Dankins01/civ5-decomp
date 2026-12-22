// c5d-cflags: -/EHsc -/GL
// Deleting destructor of a net message that carries five strings.
#include <string>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low) [0x00a175dc]
class MessageBase_007c5330
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~MessageBase_007c5330() {}
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* p) { FStringFree(p); }
    char m_pad04[0x2c];
};
// src: GUESS (confidence: low)
class Message_007c5330 : public MessageBase_007c5330
{
public:
    // Defined below so that the class's own functions are compiled in this file.
    // src: GUESS (confidence: low)
    Message_007c5330();
    std::string m_strA;  // +0x30, src: GUESS (confidence: low)
    std::string m_strB;  // +0x4c, src: GUESS (confidence: low)
    std::string m_strC;  // +0x68, src: GUESS (confidence: low)
    std::string m_strD;  // +0x84, src: GUESS (confidence: low)
    std::string m_strE;  // +0xa0, src: GUESS (confidence: low)
};

Message_007c5330::Message_007c5330()
{
}
