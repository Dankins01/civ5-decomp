// c5d-cflags: -/EHsc +/GS-
#include <string>
// src: GUESS (confidence: low)
class Error_00464910 {
public:
    // src: GUESS (confidence: low) [0x00406180]
    Error_00464910(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~Error_00464910();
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
// src: GUESS (confidence: low) [0x00464910]
void ThrowError_00464910()
{
    std::string kMessage("invalid vector<T> subscript");
    Error_00464910(kMessage)._Raise();
}
