// c5d-cflags: -/EHsc +/GS-
#include <string>
// src: GUESS (confidence: low)
class Error_00475740 {
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    Error_00475740(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~Error_00475740();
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
// src: GUESS (confidence: low) [0x00475740]
void ThrowError_00475740()
{
    std::string kMessage("vector<T> too long");
    Error_00475740(kMessage)._Raise();
}
