// c5d-cflags: -/GL
// c5d-pch: string
// CvEngineUtilityImpl::stripSpecialCharacters: removes every '<', '>' and '&' from a
// string in place, so it can't break the game's text markup.
#include <string>

// src: SDK
class CvString : public std::string
{
};

// src: SDK
class CvEngineUtilityImpl
{
public:
    // src: SDK [0x006cb9f0]
    virtual void stripSpecialCharacters(CvString& szName);
};

void CvEngineUtilityImpl::stripSpecialCharacters(CvString& szName)
{
    std::string::iterator it = szName.begin();
    while (it != szName.end())
    {
        char c = *it;
        if (c == '>' || c == '<' || c == '&')
            it = szName.erase(it);
        else
            ++it;
    }
}
