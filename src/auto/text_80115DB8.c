// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned short fn_80230F94(void *);
extern int fn_800ECBCC(void *, int);
extern char *fn_8012D790(void *);
extern unsigned char fn_802317A0(void *);
#pragma global_optimizer off
int fn_80115DB8(char *self, int value, void *arg)
{
    if (fn_80230F94(self + 0x360) == 0x4c || fn_800ECBCC(self + 0xc, 0x10)) {
        if (fn_802317A0(fn_8012D790(arg) + 0x10) == 0x10)
            value = 0;
    }
    return value;
}
#pragma global_optimizer reset
