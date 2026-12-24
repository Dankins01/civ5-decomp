// c5d-cflags: -/EHsc -/GL
// c5d-review: the erase function's hidden result pointer is written as a parameter, since the original passes the
// iterator's own address there.
// Takes a texture out of the list of the ones that are loaded, by its file or, without one, by the texture itself.

// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// The program holds this text more than once.
// src: EXE [0x009ccafc]
extern const char g_szRemove_009ccafc[];
// src: GUESS (confidence: low)
struct Header_00869090
{
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;     // src: GUESS (confidence: low)
    short m_sLocked;   // src: GUESS (confidence: low)
    short m_sNoFree;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Name_00869090
{
public:
    // src: GUESS (confidence: low) [0x004218f0]
    Name_00869090(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline ~Name_00869090()
    {
        Header_00869090* pBlock = (Header_00869090*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();

    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_00868f90
{
    void* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lookup_00868f90
{
public:
    // src: LIB [0x00868c60]
    Position_00868f90 Find(const Name_00869090& strKey);
};
// src: GUESS (confidence: low)
struct Node_00869090
{
    Node_00869090* m_pLeft;    // src: GUESS (confidence: low)
    Node_00869090* m_pParent;  // src: GUESS (confidence: low)
    Node_00869090* m_pRight;   // src: GUESS (confidence: low)
    char* m_szName;            // src: GUESS (confidence: low)
    int m_ai10[2];             // src: GUESS (confidence: low)
    void* m_pTexture;          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TreeIter_00565290
{
    // src: LIB [0x00565290]
    void _Inc();

    Node_00869090* _Ptr;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_00869090
{
public:
    // src: LIB
    __forceinline TreeIter_00565290 begin()
    {
        TreeIter_00565290 it = {m_pHead->m_pLeft};
        return it;
    }
    // src: GUESS (confidence: low)
    __forceinline Position_00868f90 Find(const char* szName)
    {
        Name_00869090 strName(szName);
        return ((Lookup_00868f90*)this)->Find(strName);
    }
    // src: LIB [0x00847f40]
    void Erase(TreeIter_00565290* pNext, TreeIter_00565290 it);

    int m_i00;               // src: GUESS (confidence: low)
    Node_00869090* m_pHead;  // src: GUESS (confidence: low)
    int m_iSize;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_00869090
{
public:
    // src: GUESS (confidence: low) [0x00869090]
    bool Remove(const char* szFile, void* pTexture);
private:
    int m_i00;             // src: GUESS (confidence: low)
    int m_iLogChannel;     // src: GUESS (confidence: low)
    Map_00869090 m_kTextures;  // +0x08, src: GUESS (confidence: low)
};
bool Textures_00869090::Remove(const char* szFile, void* pTexture)
{
    Log_00422eb0(m_iLogChannel, g_szRemove_009ccafc, szFile, pTexture);
    if (szFile)
    {
        Position_00868f90 kFound = m_kTextures.Find(szFile);
        TreeIter_00565290& it = (TreeIter_00565290&)kFound;
        if (it._Ptr != m_kTextures.m_pHead)
        {
            TreeIter_00565290 kNext;
            m_kTextures.Erase(&kNext, it);
            return true;
        }
    }
    else if (pTexture)
    {
        Node_00869090* pEnd = m_kTextures.m_pHead;
        for (TreeIter_00565290 it = m_kTextures.begin(); it._Ptr != pEnd; it._Inc())
        {
            if (it._Ptr->m_pTexture == pTexture)
            {
                m_kTextures.Erase(&it, it);
                return true;
            }
        }
    }
    return false;
}
