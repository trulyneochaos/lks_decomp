// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct S80323BCC {
    volatile unsigned int flags;
    unsigned char v;
} S80323BCC;

extern S80323BCC lbl_80557C48;
extern unsigned char lbl_80557C30;
void fn_803C3CF0(unsigned char);
unsigned char fn_80334560(void);

void fn_80323BCC(int *p)
{
    unsigned char x;

    if (*p != 0) {
        x = fn_80334560();
        if (!((lbl_80557C48.flags & 1) && lbl_80557C48.v == x)) {
            lbl_80557C48.v = x;
            lbl_80557C48.flags |= 1;
            fn_803C3CF0(x);
            lbl_80557C30 = 1;
        }
    }
}
