// src: GUESS (confidence: low)
struct Order_008504f0 {
    virtual bool IsLess(int iFirst, int iSecond) const;
};
// src: GUESS (confidence: low)
class Sorter_008504f0 {
public:
    // src: GUESS (confidence: low) [0x008504f0]
    int Sort(int iFirst, int iSecond, int iThird, int iFourth);
private:
    // src: GUESS (confidence: low) [0x00850070]
    int SortBy(int iFirst, int iSecond, int iThird, int iFourth, const Order_008504f0& kOrder);
};

int Sorter_008504f0::Sort(int iFirst, int iSecond, int iThird, int iFourth)
{
    return SortBy(iFirst, iSecond, iThird, iFourth, Order_008504f0());
}
