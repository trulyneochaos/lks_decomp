// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class C8007F12C {
public:
    virtual void v08();
    virtual void v0C(int, int, int);
};

extern "C" int fn_8007C0BC(void);
extern "C" void *fn_8007E62C(void *);

extern int fn_8007C0BC(void);
extern void *fn_8007E62C(void *);
void fn_8007F12C(void *p)
{
    if (fn_8007C0BC() != 0) {
        void *obj = fn_8007E62C(p);
        (*(void (**)(void *, int, int, int))((char *)*(void **)obj + 0xc))(obj, 1, 0, 0);
    }
}
