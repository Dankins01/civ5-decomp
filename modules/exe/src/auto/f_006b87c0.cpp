// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// The stack control recomputes its bounds (slot 0x94): it lays out its stack first (CalculateSize,
// 0x006b75c0), then runs the base bounds pass (0x0069baa0).

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    virtual void v00();

    // src: GUESS (confidence: low) [0x0069baa0]
    void UpdateBounds();
};

// The stack control, under the name its Lua bindings give it.
// src: EXE
class StackControl : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x006b87c0]
    void UpdateBounds();
    // src: EXE [0x006b75c0]
    void CalculateSize();
};

void StackControl::UpdateBounds()
{
    CalculateSize();
    Control_0069b1b0::UpdateBounds();
}
