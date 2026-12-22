// src: GUESS (confidence: low)
class Cells_004d73d0 {
public:
    // src: GUESS (confidence: low) [0x004d73d0]
    char Exchange(int iCell, char cValue);
private:
    // src: GUESS (confidence: low) [0x004d7220]
    char* Find(int iCell);
    // src: GUESS (confidence: low) [0x004d71b0]
    void Set(int iCell, const char& cValue);
};

// Puts a value in the cell and returns the one it had.
char Cells_004d73d0::Exchange(int iCell, char cValue)
{
    char cOld = *Find(iCell);
    if (cOld != cValue)
        Set(iCell, cValue);
    return cOld;
}
