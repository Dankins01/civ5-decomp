// Sets the owner's path resource from a wide string.

// src: GUESS (confidence: low)
class PathResource_004d6c60
{
public:
    // src: GUESS (confidence: low) [0x004d6e90]
    PathResource_004d6c60& Assign(const wchar_t* pszPath);
};

// src: GUESS (confidence: low)
struct Owner_004d6190
{
    // src: GUESS (confidence: low) [0x004d6190]
    PathResource_004d6c60& SetPath(const wchar_t* pszPath);

    // src: GUESS (confidence: low)
    char m_pad00[0x10];
    // src: GUESS (confidence: low)
    PathResource_004d6c60 m_kPath;
};

PathResource_004d6c60& Owner_004d6190::SetPath(const wchar_t* pszPath)
{
    return m_kPath.Assign(pszPath);
}
