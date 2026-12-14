// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct NodeVt NodeVt;
struct NodeVt {
    char pad0[0xc];
    int (*test)(void*);
};


extern void* fn_8008507C(void*);
int fn_8007B9D4(void* self)
{
    if (((int (*)(void*))((void**)*(void**)self)[0xc])(self) != 0)
        return (int)fn_8008507C(self);
    return 0;
}
