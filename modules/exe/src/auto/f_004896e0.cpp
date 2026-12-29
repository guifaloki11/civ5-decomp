#include <string>
// src: GUESS (confidence: low)
class Stream_004896e0
{
public:
    virtual void Slot0();
    virtual int Read(int iSize, void* pData);
    // src: GUESS (confidence: low) [0x004795d0]
    int ReadInt(int* piValue);
};
// src: GUESS (confidence: low) [0x004896e0]
Stream_004896e0& ReadString_004896e0(Stream_004896e0& kStream, std::string& kText)
{
    unsigned int uiLength = 0;
    kStream.ReadInt((int*)&uiLength);
    kText.clear();
    for (unsigned int i = 0; i < uiLength; ++i)
    {
        char cNext;
        kStream.Read(1, &cNext);
        kText.push_back(cNext);
    }
    return kStream;
}
