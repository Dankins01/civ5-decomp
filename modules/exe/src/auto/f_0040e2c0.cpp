// c5d-cflags: -/EHsc +/GS- +/Oy-
// std::list::_Incsize for a list of 0x44-byte elements, in a small class of its own; the length error's class is
// as in f_0042ef70.cpp.
#include <string>

// src: GUESS (confidence: low)
class Error_0042ef70
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    Error_0042ef70(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~Error_0042ef70();
    virtual const char* what() const;  // src: GUESS (confidence: low)
    virtual void _Doraise() const;     // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void _Raise() const
    {
        const std::_Prhand pHandler = std::_Raise_handler;
        if (pHandler)
            (*pHandler)((const std::exception&)*this);
        _Doraise();
        std::_Throw((const std::exception&)*this);
    }
    int m_ai04[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ListItem_0040e2c0
{
    int m_ai00[17];  // src: GUESS (confidence: low)
};
// The part of std::list that this needs.
// src: GUESS (confidence: low)
class List_0040e2c0
{
public:
    // src: GUESS (confidence: low) [0x0040e2c0]
    void _Incsize(unsigned int uiCount);

private:
    // src: GUESS (confidence: low)
    __forceinline unsigned int max_size() const { return 0xffffffff / sizeof(ListItem_0040e2c0); }
    int m_i00;              // src: GUESS (confidence: low)
    void* m_pHead;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

void List_0040e2c0::_Incsize(unsigned int uiCount)
{
    if (max_size() - m_uiSize < uiCount)
    {
        std::string strMessage("list<T> too long");
        Error_0042ef70(strMessage)._Raise();
    }
    m_uiSize += uiCount;
}
