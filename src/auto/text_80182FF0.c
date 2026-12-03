// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad0[0xc];
    int f0c;
    int f10;
    int f14;
    char pad18[0x8];
    unsigned char f20;
    char pad21[0x13];
    int f34;
    unsigned char f38;
} Work;

extern void fn_8007A01C(Work *w);
extern void fn_8007BBF0(Work *w, void *a, int b);
extern void fn_8007D9F4(void *p, Work *w, int n);
extern void fn_8007B840(void *p, int a, int b);
extern void dtor_8004CC60(Work *w, int n);
