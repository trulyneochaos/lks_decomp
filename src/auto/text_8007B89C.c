// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80558A48;
int fn_8007C0BC(void *);
void fn_8007F184(void *);
void fn_80087A00(void *, float);
void fn_8008855C(void *);
void fn_8007B89C(char *p)
{
    if (fn_8007C0BC(p) != 0) {
        fn_8007F184(p);
        if ((*(unsigned short *)(p + 0x174) & 1) == 0) {
            fn_80087A00(p + 0x158, lbl_80558A48);
            fn_8008855C(p + 0x138);
        }
    }
}
