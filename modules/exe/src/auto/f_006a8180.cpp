// The grid control's layout step: fits the grid to its children, then works out its nine slices.

// src: EXE
class GridControl
{
public:
    // src: GUESS (confidence: low) [0x006a8180]
    void UpdateGrid();
    // src: GUESS (confidence: low) [0x006a5ff0]
    void SizeToChildren();
    // src: GUESS (confidence: low) [0x006a7f20]
    void UpdateSlices();
};

void GridControl::UpdateGrid()
{
    SizeToChildren();
    UpdateSlices();
}
