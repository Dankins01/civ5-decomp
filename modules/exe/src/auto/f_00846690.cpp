// Asks an object for its FIFSMStateMachine interface; null for a null object.

// src: GUESS (confidence: low)
struct TypeHandle_008464d0;

// src: GUESS (confidence: low) [0x008464d0]
TypeHandle_008464d0& GetType_FIFSMStateMachine();

// src: GUESS (confidence: low)
class Queryable_00846690
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void* Query(TypeHandle_008464d0& kType);
};

// src: GUESS (confidence: low) [0x00846690]
void* QueryStateMachine_00846690(Queryable_00846690* pObject)
{
    if (pObject)
        return pObject->Query(GetType_FIFSMStateMachine());
    return 0;
}
