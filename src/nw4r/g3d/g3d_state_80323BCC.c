// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct S80323BCC {
    volatile unsigned int flags;
    unsigned char v;
} S80323BCC;

extern S80323BCC lbl_80557C48;
extern unsigned char lbl_80557C30;
void GXSetZCompLoc(unsigned char);
unsigned char fn_80334560(void);

void LoadResMatMisc__Q34nw4r3g3d8G3DStateFQ34nw4r3g3d10ResMatMisc(int *p)
{
    unsigned char x;

    if (*p != 0) {
        x = fn_80334560();
        if (!((lbl_80557C48.flags & 1) && lbl_80557C48.v == x)) {
            lbl_80557C48.v = x;
            lbl_80557C48.flags |= 1;
            GXSetZCompLoc(x);
            lbl_80557C30 = 1;
        }
    }
}
