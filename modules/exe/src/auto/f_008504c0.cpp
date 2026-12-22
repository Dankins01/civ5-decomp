// src: GUESS (confidence: low)
struct Order_008504c0 {
    virtual bool IsLess(int iFirst, int iSecond) const;
};
// src: GUESS (confidence: low)
class Sorter_008504c0 {
public:
    // src: GUESS (confidence: low) [0x008504c0]
    int Sort(int iFirst, int iSecond, int iThird, int iFourth);
private:
    // src: GUESS (confidence: low) [0x0084ffb0]
    int SortBy(int iFirst, int iSecond, int iThird, int iFourth, const Order_008504c0& kOrder);
};

int Sorter_008504c0::Sort(int iFirst, int iSecond, int iThird, int iFourth)
{
    return SortBy(iFirst, iSecond, iThird, iFourth, Order_008504c0());
}
