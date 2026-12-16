// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct SoundList845F4 {
    virtual void reserved0();
    virtual void reserved1();
    virtual void reserved2();
    virtual void reserved3();
    virtual void OnUpdateFrameSoundThread(char *);
    virtual void reserved5();
    virtual void OnShutdownSoundThread();
};
struct Obj845F4 {
    SoundList845F4 *vt;
    char *field4;
    int field8;
    virtual int fn0();
};
#pragma cplusplus reset
