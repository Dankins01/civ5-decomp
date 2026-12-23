// c5d-cflags: -/EHsc +/GS-
#include <string>
// src: GUESS (confidence: low)
class Error_0042ef70 {
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    Error_0042ef70(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~Error_0042ef70();
    virtual const char* what() const;
    virtual void _Doraise() const;
    void _Raise() const
    {
        if (std::_Raise_handler)
            (*std::_Raise_handler)((const std::exception&)*this);
        _Doraise();
        std::_Throw((const std::exception&)*this);
    }
    int m_ai04[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0042ef70]
void ThrowError_0042ef70()
{
    std::string kMessage("deque<T> too long");
    Error_0042ef70(kMessage)._Raise();
}
