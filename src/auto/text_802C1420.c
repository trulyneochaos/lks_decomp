// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80169180(void);
void fn_80212300(void *p);
void fn_802C1420(unsigned char *param_1)
{
    if (param_1[0x46] != 0) {
        int q = fn_80169180() + 0x25c;
        if (param_1[0xc] != 0 && q != 0) {
            fn_80212300((void *)q);
        }
    }
}
