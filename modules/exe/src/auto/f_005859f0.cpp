// src: GUESS (confidence: low) [0x0056bc30]
void Begin_005859f0();
// src: GUESS (confidence: low) [0x00569d50]
void End_005859f0();

// src: GUESS (confidence: low)
class Task_005859f0 {
public:
    // src: GUESS (confidence: low) [0x005859f0]
    void Run();
private:
    // src: GUESS (confidence: low) [0x005857e0]
    void RunInner();
};

void Task_005859f0::Run()
{
    Begin_005859f0();
    RunInner();
    End_005859f0();
}
