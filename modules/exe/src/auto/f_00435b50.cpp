// Returns the text "Default" as a string, whatever it is asked for.

// src: EXE [0x00a13f97]
extern "C" char aDefault_009dea08[];

// src: GUESS (confidence: high)
class FStringA
{
public:
    FStringA(const char* lpszSource);  // src: GUESS (confidence: high) [0x004218f0]

    char* m_pszString;  // src: GUESS (confidence: high)
};

// src: GUESS (confidence: low)
class Named_00435b50
{
public:
    FStringA GetName(int) const;  // src: GUESS (confidence: low) [0x00435b50]
};

FStringA Named_00435b50::GetName(int) const
{
    return FStringA(aDefault_009dea08);
}
