// c5d-cflags: -/GL
// Constructor of a class derived from Unk_00a10ac8: builds the base, then sets its own vtable.

// src: GUESS (confidence: low)
class Unk_00a10ac8
{
public:
    // src: GUESS (confidence: low) [0x008415f0]
    Unk_00a10ac8();
    // src: GUESS (confidence: low)
    virtual void Vfunc0();
};

// src: GUESS (confidence: low) [0x0093e8c0]
class Object_0049fb00 : public Unk_00a10ac8
{
public:
    // src: GUESS (confidence: low) [0x0049fb00]
    Object_0049fb00();
    // src: GUESS (confidence: low)
    virtual void Vfunc0();
};

Object_0049fb00::Object_0049fb00()
{
}
