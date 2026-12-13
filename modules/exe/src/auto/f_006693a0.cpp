// src: GUESS (confidence: low) [0x004c4350]
void Trace_004c4350();
// src: GUESS (confidence: low) [0x004c43a0]
void Trace_004c43a0();

// src: GUESS (confidence: low) [0x006693a0]
void __stdcall Trace_006693a0(bool on)
{
    if (on)
        Trace_004c4350();
    else
        Trace_004c43a0();
}
