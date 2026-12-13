// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *__cvt_fp2unsigned(void);
void fn_80081F44(void *, void *);
void fn_80081F1C(void *);
void fn_802C6068(char *self)
{
    if (*(unsigned char *)(self + 0x30) == 0) {
        fn_80081F44(self + 0x3c, __cvt_fp2unsigned());
        fn_80081F1C(self + 0x3c);
    }
    *(unsigned char *)(self + 0x30) = 1;
}
