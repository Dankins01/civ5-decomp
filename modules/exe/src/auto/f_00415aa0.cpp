// c5d-cflags: -/EHsc -/GL +/GS- +/Oy-
// The body of std::vector<T>::_Xlen in a library built without exceptions: the length error goes to
// the runtime's raise handler, then to _Throw.
#include <string>
// src: GUESS (confidence: low)
class Error_00415aa0 {
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    Error_00415aa0(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~Error_00415aa0();
    virtual const char* what() const;
    virtual void _Doraise() const;
    void _Raise() const
    {
        void(__cdecl * pfnHandler)(const std::exception&) = std::_Raise_handler;
        if (pfnHandler)
            pfnHandler((const std::exception&)*this);
        _Doraise();
        std::_Throw((const std::exception&)*this);
    }
    int m_ai04[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00415aa0]
void ThrowTooLong_00415aa0()
{
    std::string kMessage("vector<T> too long");
    Error_00415aa0(kMessage)._Raise();
}
