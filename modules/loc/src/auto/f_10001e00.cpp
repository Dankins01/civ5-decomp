// c5d-cflags: -/EHsc -/GL
// Language's scalar deleting destructor; the destructor itself is elsewhere in the DLL.
#define CVLOCALIZATION_API __declspec(dllexport)

// src: GUESS (confidence: low)
class Language_10001e00
{
public:
    // src: GUESS (confidence: low)
    Language_10001e00();
    // src: GUESS (confidence: low) [0x10001e20]
    virtual ~Language_10001e00();
};

// Emits the virtual table, and the deleting destructor with it.
// src: GUESS (confidence: low)
Language_10001e00::Language_10001e00()
{
}
