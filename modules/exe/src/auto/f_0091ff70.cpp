// Lets go of an animation binding.

struct Binding_00913b00;
// src: GUESS (confidence: low) [0x00913b00]
void ReleaseBinding_00913b00(Binding_00913b00* pkBinding);

// src: GUESS (confidence: low) [0x0091ff70]
void ReleaseBinding_0091ff70(Binding_00913b00** ppkBinding)
{
    ReleaseBinding_00913b00(*ppkBinding);
}
