#include <string>

// src: GUESS (confidence: low)
class Reader_0047a120 {
public:
    // src: GUESS (confidence: low) [0x0047a120]
    bool Read(std::string& strOut);
private:
    // src: GUESS (confidence: low) [0x0047a0c0]
    bool Read(const char*& szText, unsigned int& uiLength);
};

bool Reader_0047a120::Read(std::string& strOut)
{
    const char* szText;
    unsigned int uiLength;
    if (Read(szText, uiLength))
    {
        strOut.assign(szText, uiLength);
        return true;
    }
    return false;
}
