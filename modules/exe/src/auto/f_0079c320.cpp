// c5d-cflags: -/EHsc
// Destructor: runs the base's cleanup. Declared non-virtual so that this file doesn't emit the
// scalar deleting destructor, which has a file of its own.
// src: GUESS (confidence: low)
class Unk_00b86914
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low) [0x0084aa80]
    void Init();
};

// src: GUESS (confidence: low)
class Object_0079c320 : public Unk_00b86914
{
public:
    // src: GUESS (confidence: low) [0x0079c320]
    ~Object_0079c320();
    // src: GUESS (confidence: low)
    virtual void Unused0();
};

Object_0079c320::~Object_0079c320()
{
    Init();
}
