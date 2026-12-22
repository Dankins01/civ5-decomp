// c5d-cflags: -/EHsc
// Destructor: runs the base's cleanup. Declared non-virtual so that this file doesn't emit the
// scalar deleting destructor, which has a file of its own.
// src: GUESS (confidence: low)
class Unk_00a7f9c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low) [0x007ba790]
    void Destroy();
};

// src: GUESS (confidence: low)
class Object_007ba950 : public Unk_00a7f9c0
{
public:
    // src: GUESS (confidence: low) [0x007ba950]
    ~Object_007ba950();
    // src: GUESS (confidence: low)
    virtual void Unused0();
};

Object_007ba950::~Object_007ba950()
{
    Destroy();
}
