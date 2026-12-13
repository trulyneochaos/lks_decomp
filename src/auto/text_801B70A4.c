// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Object801B70A4 {
public:
    virtual void slot08(int);
    virtual void slot0C();
};

extern "C" void StopAllSound__Q34nw4r3snd10SoundActorFi(void* p, int v);

extern "C" void fn_801B70A4(char* self)
{
    if (*(Object801B70A4**)(self + 4) != 0) {
        StopAllSound__Q34nw4r3snd10SoundActorFi(*(Object801B70A4**)(self + 4), 0);
        (*(Object801B70A4**)(self + 4))->slot08(-1);
        *(Object801B70A4**)(self + 4) = 0;
    }
}
