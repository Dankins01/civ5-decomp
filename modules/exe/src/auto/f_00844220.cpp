// c5d-cflags: -/EHsc -/GL +/GS-
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pvBlock);
// src: GUESS (confidence: low)
struct Header_00844220 {
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_s08;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_00844220 {
public:
    __forceinline Text_00844220() { m_pszData = (char*)GetInitData() + 0x0c; }
    __forceinline ~Text_00844220()
    {
        Header_00844220* pBlock = GetHeader();
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        GetInitData();
    }
    __forceinline Header_00844220* GetHeader() const { return (Header_00844220*)m_pszData - 1; }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045f600]
    int Replace(char cFrom, char cTo);
    // src: GUESS (confidence: low) [0x0046e110]
    void Append(char cText);
    char* m_pszData;  // src: GUESS (confidence: low)
};
#include <string.h>
// src: GUESS (confidence: low)
struct TextBuffer_00844220 {
    // src: GUESS (confidence: low) [0x0045da80]
    TextBuffer_00844220(Text_00844220& kText);
    char m_acData[0x110];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Files_00844220 {
public:
    // src: GUESS (confidence: low) [0x00843a30]
    int Find(const char* szPath);
};
// src: GUESS (confidence: low)
class Paths_00844220 {
public:
    int Find(const char* szPath);
private:
    int m_ai00[2];  // src: GUESS (confidence: low)
    Files_00844220 m_kFiles;  // src: GUESS (confidence: low)
};
int Paths_00844220::Find(const char* szPath)
{
    Text_00844220 kPath;
    TextBuffer_00844220 kBuffer(kPath);
    kPath.Assign(szPath ? strlen(szPath) : 0, szPath, 0);
    kPath.Replace('/', '\\');
    kPath.Append('\\');
    return m_kFiles.Find(kPath.m_pszData);
}
