// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800733DC(int, void*);
void* fn_8007347C(int, void*);
void fn_803C7660(int, int, int);
void *fn_80166558(void **);
int fn_801666D4(int, int, int);
void LytInit__Q24nw4r3lytFv(void);
extern int lbl_80557840;
#pragma noframepointer on
int fn_80166498(char* self)
{
    int r;
    int (*fn)(char*, int);
    char buf[0x240];

    if (lbl_80557840 != 0) {
        return 1;
    }
    r = fn_800733DC(0xbec, self);
    if (r != 0) {
        __builtin_alloca(0);
        fn_80166558((void **)buf);
    }
    fn_8007347C(r, self);
    fn_803C7660(0, 0, 0);
    lbl_80557840 = r;
    fn = *(int (**)(char*, int))(*(char**)(self + 0x20) + 0xc);
    fn_801666D4(lbl_80557840, fn(self, 0x13e800), 0x13e800);
    LytInit__Q24nw4r3lytFv();
    return 1;
}
int fn_800733DC(int, void*);
void* fn_8007347C(int, void*);
void fn_803C7660(int, int, int);
void *fn_80166558(void **);
int fn_801666D4(int, int, int);
void LytInit__Q24nw4r3lytFv(void);
