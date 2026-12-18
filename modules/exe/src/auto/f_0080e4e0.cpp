// c5d-cflags: -/O2 -/Ob1 +/Od   (this part of the exe was built unoptimised)

// src: GUESS (confidence: low) [0x0080e290]
void RelocateBlob_0080e290(unsigned int p);

// Forwards to RelocateBlob.
// src: GUESS (confidence: low) [0x0080e4e0]
void Relocate_0080e4e0(unsigned int p)
{
    RelocateBlob_0080e290(p);
}
