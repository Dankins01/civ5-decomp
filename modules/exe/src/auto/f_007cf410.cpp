// c5d-cflags: -/EHsc -/GL
// The message that carries a file to other players: who it is for, and the file's bytes, read from the disk.
#include <vector>
// The memory comes from the engine's heap. Built elsewhere, so only declared here.
// src: LIB
template <> void std::vector<unsigned char>::_Xlen();
// src: LIB [0x007ce700]
template <> void std::vector<unsigned char>::reserve(size_type);
// src: LIB [0x007ce780]
template <> void std::vector<unsigned char>::resize(size_type, unsigned char);
// src: LIB [0x0044a7c0]
template <> void std::vector<unsigned char>::_Insert_n(const_iterator, size_type, const unsigned char&);
class Player_007cf410;
// src: LIB
template <> void std::vector<Player_007cf410*>::_Xlen();
// src: LIB [0x007cc0b0]
template <> std::vector<Player_007cf410*>& std::vector<Player_007cf410*>::operator=(const std::vector<Player_007cf410*>&);
// src: GUESS (confidence: low)
class Source_007cf1d0
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual void Func008();
    virtual void Func00c();
    virtual void Func010();
    virtual void Func014();
    virtual void Func018();
    virtual void Func01c();
    virtual unsigned int GetSize();
};
// src: GUESS (confidence: low)
class Reader_0079aaf0
{
public:
    // src: GUESS (confidence: low) [0x00484f20]
    Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484fa0]
    ~Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484d40]
    bool Open(const wchar_t* szFile, int iMode, int iA, int iB);
    // src: GUESS (confidence: low) [0x0048ed20]
    class Source_007cf1d0* GetSource();
    // src: GUESS (confidence: low) [0x00484fe0]
    bool IsAtEnd();
    // src: GUESS (confidence: low) [0x00478e80]
    void Read(void* pOut);
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6650]
    bool IsEmpty() const;
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
};
// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    virtual void v00();
    bool m_bUnk04;  // src: GUESS (confidence: low)
    int m_ai08[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Targeted_007cf410 : public Unk_00b859ac
{
public:
    __forceinline explicit Targeted_007cf410(int iType) : Unk_00b859ac(iType) { m_bUnk04 = true; }
    virtual void v00();
};
// src: GUESS (confidence: low)
class Object_007cbd10 : public Targeted_007cf410
{
public:
    // src: GUESS (confidence: low) [0x007cf410]
    Object_007cbd10(Path_004b2050* pkPath, const std::vector<Player_007cf410*>* pkPlayers);
    virtual void v00();
    std::vector<Player_007cf410*> m_kPlayers;  // src: GUESS (confidence: low)
    std::vector<unsigned char> m_kData;  // src: GUESS (confidence: low)
};

Object_007cbd10::Object_007cbd10(Path_004b2050* pkPath, const std::vector<Player_007cf410*>* pkPlayers)
    : Targeted_007cf410(0x79)
{
    if (pkPlayers)
        m_kPlayers = *pkPlayers;
    if (!pkPath->IsEmpty())
    {
        Reader_0079aaf0 kStream;
        if (kStream.Open(pkPath->c_str(), 1, 0, 0))
        {
            m_kData.reserve(kStream.GetSource()->GetSize());
            while (!kStream.IsAtEnd())
            {
                unsigned char ucByte;
                kStream.Read(&ucByte);
                m_kData.push_back(ucByte);
            }
        }
    }
}
