// src: GUESS (confidence: low)
struct Links_00579050
{
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iThird;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Animation_00579050
{
public:
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Unused3();
    virtual void SetTime(int iChannel, float fTime);
};
// src: GUESS (confidence: low)
class Track_00579050 : public Animation_00579050
{
public:
    virtual void A();
    virtual void B();
    virtual void C();
    virtual void D();
    virtual void E();
    virtual void F();
    virtual void G();
    virtual void H();
    virtual void I();
    virtual void J();
    virtual Links_00579050* GetLinks();
};
// src: GUESS (confidence: low)
struct Tracks_00579050
{
    int m_i00;  // src: GUESS (confidence: low)
    Track_00579050** m_ppkFirst;  // src: GUESS (confidence: low)
    Track_00579050** m_ppkLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Model_00579050
{
    int m_ai00[0x13];  // src: GUESS (confidence: low)
    Tracks_00579050 m_kTracks;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00579050
{
public:
    // src: GUESS (confidence: low) [0x00569a40]
    void Reset();
};
// src: GUESS (confidence: low)
class Player_00579050
{
public:
    void Restart();
    int m_i00;  // src: GUESS (confidence: low)
    Model_00579050* m_pkModel;  // src: GUESS (confidence: low)
    int m_ai08[0x16];  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    int m_ai64[4];  // src: GUESS (confidence: low)
    Queue_00579050 m_kQueue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00579050]
void Player_00579050::Restart()
{
    Tracks_00579050& kTracks = m_pkModel->m_kTracks;
    m_fTime = 0.0f;
    int iLink = 0;
    for (Track_00579050** ppkTrack = kTracks.m_ppkFirst; ppkTrack != kTracks.m_ppkLast; ++ppkTrack)
    {
        (*ppkTrack)->SetTime(4, 0.0f);
        Links_00579050* pkLinks = (*ppkTrack)->GetLinks();
        if (iLink == 0)
            iLink = pkLinks->m_iFirst;
        else
        {
            pkLinks->m_iFirst = iLink;
            pkLinks->m_iSecond = 0;
            pkLinks->m_iThird = iLink;
        }
    }
    m_kQueue.Reset();
}
