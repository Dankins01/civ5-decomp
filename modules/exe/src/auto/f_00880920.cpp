// std::remove_copy over a pointer-like iterator: copies the values of a range that differ from
// one value and returns the end of the copy.
// src: GUESS (confidence: low)
struct Iterator_00880920
{
    Iterator_00880920(int* piValue) : m_piValue(piValue) {}
    Iterator_00880920(const Iterator_00880920& kOther) : m_piValue(kOther.m_piValue) {}
    int& operator*() const { return *m_piValue; }
    Iterator_00880920& operator++()
    {
        ++m_piValue;
        return *this;
    }
    Iterator_00880920 operator++(int)
    {
        Iterator_00880920 kOld(*this);
        ++m_piValue;
        return kOld;
    }
    bool operator!=(const Iterator_00880920& kOther) const { return m_piValue != kOther.m_piValue; }

    int* m_piValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00880920]
Iterator_00880920 RemoveCopy_00880920(Iterator_00880920 kFirst, Iterator_00880920 kLast, Iterator_00880920 kDest, const int& iValue)
{
    for (; kFirst != kLast; ++kFirst)
    {
        if (!(*kFirst == iValue))
            *kDest++ = *kFirst;
    }
    return kDest;
}
