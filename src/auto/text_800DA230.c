// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char pad0[0x18];
    unsigned char mode;
    unsigned char pad19[7];
    int timer;
    int a;
    int b;
    int c;
    int d;
} SPacket800DA230;

extern void fn_801ADC54();
extern void *fn_80059AB4();
extern int fn_801AFC30();
int fn_800E4040();
