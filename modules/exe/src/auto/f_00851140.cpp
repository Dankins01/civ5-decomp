// src: GUESS (confidence: low)
struct Obj_009bbd90;

// src: GUESS (confidence: low) [0x009bbd90]
bool __cdecl Check_009bbd90(Obj_009bbd90* p);

// src: GUESS (confidence: low) [0x00851140]
int __stdcall GetState_00851140(void* owner, Obj_009bbd90* obj)
{
    return Check_009bbd90(obj) ? 1 : 3;
}
