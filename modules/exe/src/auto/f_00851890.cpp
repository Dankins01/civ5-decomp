// Finds the entry for an id and hands it to the handler at +0x28c; 4 when there is none.

// src: GUESS (confidence: low)
struct Entry_00851380;

// src: GUESS (confidence: low)
class EntryHandler_00851890
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot04();
    // src: GUESS (confidence: low)
    virtual void Slot08();
    // src: GUESS (confidence: low)
    virtual void Slot0C();
    // src: GUESS (confidence: low)
    virtual void Slot10();
    // src: GUESS (confidence: low)
    virtual void Slot14();
    // src: GUESS (confidence: low)
    virtual void Slot18();
    // src: GUESS (confidence: low)
    virtual void Slot1C();
    // src: GUESS (confidence: low)
    virtual void Slot20();
    // src: GUESS (confidence: low)
    virtual void Slot24();
    // src: GUESS (confidence: low)
    virtual void Slot28();
    // src: GUESS (confidence: low)
    virtual int Handle(Entry_00851380* pEntry);
};

// src: GUESS (confidence: low) [0x00851380]
class Table_00851380
{
public:
    // src: GUESS (confidence: low) [0x00851380]
    Entry_00851380* Find(int id);
    // src: GUESS (confidence: low) [0x00851890]
    int Dispatch(int id);

    // src: GUESS (confidence: low)
    char m_pad000[0x28c];
    // src: GUESS (confidence: low)
    EntryHandler_00851890* m_pHandler;
};

int Table_00851380::Dispatch(int id)
{
    Entry_00851380* pEntry = Find(id);
    if (!pEntry)
        return 4;
    return m_pHandler->Handle(pEntry);
}
