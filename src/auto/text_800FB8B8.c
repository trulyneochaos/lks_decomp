// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class C800FB8B8 {
public:
    virtual void v08();
    virtual void v0C(int, int, int);
};

extern "C" void fn_8031E4E8(void);
extern "C" void *fn_8007E62C(void *);
extern "C" void fn_800FB8B8(char *p)
{
    C800FB8B8 *o = (C800FB8B8 *)fn_8007E62C(p + 4);

    if (o != 0) {
        fn_8031E4E8();
        o->v0C(2, 0, 0);
    }
}
