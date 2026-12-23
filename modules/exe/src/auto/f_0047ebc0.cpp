// c5d-cflags: -/EHsc +/GS-
#include <string>
// src: GUESS (confidence: low)
class Error_0047ebc0 {
public:
    // src: GUESS (confidence: low) [0x00406180]
    Error_0047ebc0(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~Error_0047ebc0();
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
// src: GUESS (confidence: low) [0x0047ebc0]
void ThrowError_0047ebc0()
{
    std::string kMessage("invalid bitset<N> position");
    Error_0047ebc0(kMessage)._Raise();
}
