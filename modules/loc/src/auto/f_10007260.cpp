// c5d-cflags: -/EHsc -/GL
// Scalar deleting destructor of a class whose destructor is elsewhere in the DLL.

// src: GUESS (confidence: low)
class Object_10007260
{
public:
    // src: GUESS (confidence: low)
    Object_10007260();
    // src: GUESS (confidence: low) [0x100073b0]
    virtual ~Object_10007260();
};

// Emits the virtual table, and the deleting destructor with it.
// src: GUESS (confidence: low)
Object_10007260::Object_10007260()
{
}
