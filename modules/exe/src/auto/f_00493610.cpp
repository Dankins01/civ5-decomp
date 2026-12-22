// src: GUESS (confidence: low) [0x004933d0]
void InitFirst_00493610();
// src: GUESS (confidence: low) [0x006e2810]
int RunProtected_00493610();
// src: GUESS (confidence: low) [0x00776020]
void InitLast_00493610();

// Runs the three start-up steps; always answers 1.
// src: GUESS (confidence: low) [0x00493610]
int Startup_00493610()
{
    InitFirst_00493610();
    RunProtected_00493610();
    InitLast_00493610();
    return 1;
}
