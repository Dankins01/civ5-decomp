// c5d-cflags: -/EHsc
// Dynamic initializer of a static array of four files, with the function that destroys them at exit.
#include "FStringW.h"

// src: GUESS (confidence: low)
class Stream_00936280
{
public:
    // src: GUESS (confidence: low)
    ~Stream_00936280() {}
    // src: GUESS (confidence: low)
    virtual void V0();
};

// src: GUESS (confidence: low)
class FileBase_00936280 : public Stream_00936280
{
public:
    // src: GUESS (confidence: low) [0x0046cc20]
    FileBase_00936280(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: low)
    virtual void V0();
    // src: GUESS (confidence: low)
    ~FileBase_00936280() { Close(); }
    // src: GUESS (confidence: low) [0x0046cc70]
    void Close();
    int m_aiPad04[3];
    FStringW m_kName;  // +0x10, src: GUESS (confidence: medium)
    char m_pad14[0x220];
};

// src: GUESS (confidence: low)
class File_00936280 : public FileBase_00936280
{
public:
    // src: GUESS (confidence: low)
    File_00936280() : FileBase_00936280(0, 1, 0, 0)
    {
        m_238 = 0;
        m_23c = 0;
        m_234 = 0;
    }
    // src: GUESS (confidence: low)
    ~File_00936280() { Finish(); }
    // src: GUESS (confidence: low) [0x00461ba0]
    void Finish();
    // src: GUESS (confidence: low)
    virtual void V0();
    int m_234;
    int m_238;
    int m_23c;
};

// src: GUESS (confidence: low)
struct FileSet_00936280
{
    // src: GUESS (confidence: low)
    __forceinline FileSet_00936280() {}
    // src: GUESS (confidence: low)
    __forceinline ~FileSet_00936280() {}
    File_00936280 m_akFiles[4];  // src: GUESS (confidence: medium)
    int m_iNext;                 // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x05efca68]
FileSet_00936280 g_kFiles_05efca68;
