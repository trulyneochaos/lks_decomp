// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

extern "C" {
extern void fn_8007288C(void *);
extern void fn_8010BA9C(void *);
extern char lbl_8049C594[];
}

inline void *operator new(unsigned long, void *p) { return p; }

class C8010B9C0 {
public:
    C8010B9C0();
    ~C8010B9C0();
};

inline C8010B9C0::C8010B9C0()
{
    fn_8007288C(this);
    *(char *)((char *)this + 0x30) = 0;
    *(char *)((char *)this + 0x40) = 0;
    *(char **)((char *)this + 0x80) = lbl_8049C594;
    *(int *)((char *)this + 0x84) = 0;
    *(char **)((char *)this + 0x88) = lbl_8049C594;
    *(int *)((char *)this + 0x8c) = 0;
    fn_8010BA9C(this);
}

inline C8010B9C0::~C8010B9C0()
{
    fn_8007288C(this);
    *(char *)((char *)this + 0x30) = 0;
    *(char *)((char *)this + 0x40) = 0;
    *(char **)((char *)this + 0x80) = lbl_8049C594;
    *(int *)((char *)this + 0x84) = 0;
    *(char **)((char *)this + 0x88) = lbl_8049C594;
    *(int *)((char *)this + 0x8c) = 0;
    fn_8010BA9C(this);
}

extern "C" char *fn_8010B9C0(char *self)
{
    fn_8007288C(self);
    *(char *)(self + 0x30) = 0;
    *(char *)(self + 0x40) = 0;
    *(char **)(self + 0x80) = lbl_8049C594;
    *(int *)(self + 0x84) = 0;
    *(char **)(self + 0x88) = lbl_8049C594;
    *(int *)(self + 0x8c) = 0;
    fn_8010BA9C(self);
    return self;
}
