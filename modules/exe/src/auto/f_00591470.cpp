// src: GUESS (confidence: low)
struct SortEntry_00591290;

// Declared the same way in f_00591290.cpp.
// src: GUESS (confidence: low)
struct SortArray_00591290
{
    SortEntry_00591290* m_entries;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct SortRange_00591470
{
    int m_i00;             // src: GUESS (confidence: low)
    int m_i04;             // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Sorter_00591470
{
public:
    // src: GUESS (confidence: low) [0x00591290]
    int MedianOfThree(const SortArray_00591290& arr, int a, int b, int c);
    // src: GUESS (confidence: low) [0x00591470]
    int PseudoMedianOfNine(const SortArray_00591290& arr, const SortRange_00591470& range);
};

// Pivot of a big range: the median of three medians of three, taken at even steps.
int Sorter_00591470::PseudoMedianOfNine(const SortArray_00591290& arr, const SortRange_00591470& range)
{
    unsigned int uiSize = range.m_uiSize;
    unsigned int uiStep = uiSize / 8;
    return MedianOfThree(arr,
        MedianOfThree(arr, 0, uiStep, uiStep * 2),
        MedianOfThree(arr, uiStep * 3, uiStep * 4, uiStep * 5),
        MedianOfThree(arr, uiStep * 6, uiStep * 7, uiSize - 1));
}
