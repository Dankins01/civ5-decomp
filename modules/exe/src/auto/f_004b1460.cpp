// c5d-cflags: -/EHsc
// Constructs a request object holding two typed messages (0x451 and 0x450) and two strings.
#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct MessageBase_004b1460
{
    MessageBase_004b1460() : m_bHandled(false) {}
    // src: GUESS (confidence: low)
    virtual ~MessageBase_004b1460();

    // src: GUESS (confidence: low)
    bool m_bHandled;            // +0x4
};

// src: GUESS (confidence: low)
struct RequestMessage_004b1460 : public MessageBase_004b1460
{
    RequestMessage_004b1460() : m_i10(0), m_i14(0), m_i18(0), m_i1c(0) { m_iType = 0x451; }
    // src: GUESS (confidence: low)
    virtual ~RequestMessage_004b1460();

    // src: GUESS (confidence: low)
    int m_iType;                // +0x8
    // src: GUESS (confidence: low)
    int m_i0c;                  // +0xc
    // src: GUESS (confidence: low)
    int m_i10;                  // +0x10
    // src: GUESS (confidence: low)
    int m_i14;                  // +0x14
    // src: GUESS (confidence: low)
    int m_i18;                  // +0x18
    // src: GUESS (confidence: low)
    int m_i1c;                  // +0x1c
};

// src: GUESS (confidence: low)
struct ReplyMessage_004b1460 : public MessageBase_004b1460
{
    ReplyMessage_004b1460() : m_i10(0), m_i14(0), m_i18(0), m_i1c(0) { m_iType = 0x450; }
    // src: GUESS (confidence: low)
    virtual ~ReplyMessage_004b1460();

    // src: GUESS (confidence: low)
    int m_iType;                // +0x8
    // src: GUESS (confidence: low)
    int m_i0c;                  // +0xc
    // src: GUESS (confidence: low)
    int m_i10;                  // +0x10
    // src: GUESS (confidence: low)
    int m_i14;                  // +0x14
    // src: GUESS (confidence: low)
    int m_i18;                  // +0x18
    // src: GUESS (confidence: low)
    int m_i1c;                  // +0x1c
};

// A cut-down copy of FireWorks' FArray (FArray.h): a std::vector plus a grow-by count.
// src: SDK
template <class T> class FArray_004b1460 : public std::vector<T>
{
public:
    FArray_004b1460(unsigned int uiMaxSize = 0, unsigned int uiGrowBy = 0)
    {
        this->reserve(uiMaxSize);
        SetGrowBy(uiGrowBy);
    }
    void SetGrowBy(unsigned int uiGrowBy) { m_uiGrowBy = uiGrowBy; }

private:
    unsigned int m_uiGrowBy;
};

// The element type is this file's own, so the vector's members (built here without exception
// handling) don't share COMDATs such as vector<int>::_Xlen with other files.
// src: GUESS (confidence: low)
struct RequestItem_004b1460
{
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: GUESS (confidence: low)
class Request_004b1460
{
public:
    // src: GUESS (confidence: low) [0x004b1460]
    Request_004b1460();

    // src: GUESS (confidence: low)
    RequestMessage_004b1460 m_kRequest;     // +0x0
    // src: GUESS (confidence: low)
    ReplyMessage_004b1460 m_kReply;         // +0x20
    // src: GUESS (confidence: low)
    int m_i40;                  // +0x40
    // src: GUESS (confidence: low)
    int m_i44;                  // +0x44
    // src: GUESS (confidence: low)
    std::string m_strA;         // +0x48
    // src: GUESS (confidence: low)
    std::string m_strB;         // +0x64
    // src: GUESS (confidence: low)
    int m_i80;                  // +0x80
    // src: GUESS (confidence: low)
    int m_i84;                  // +0x84
    // src: GUESS (confidence: low)
    FArray_004b1460<RequestItem_004b1460> m_aItems;     // +0x88
    // src: GUESS (confidence: low)
    int m_i9c;                  // +0x9c
};

Request_004b1460::Request_004b1460()
    : m_i40(0), m_i44(0), m_i80(1), m_aItems(0, 1), m_i9c(0x14)
{
}
