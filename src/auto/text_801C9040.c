// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void *fn_80059AB4(void);
extern "C" void *fn_8005EFCC(void *self, int i);
extern "C" int fn_801C7C0C(void);
extern "C" char *fn_801C8120(void *self, int i, int arg);
extern "C" char *sprintf(char *, const char *, ...);
extern "C" char *strcat(char *, const char *);
extern "C" unsigned char fn_802D7728(void);
extern "C" char lbl_80472A38[];
#pragma cplusplus on
extern "C" char *fn_801C9040(void)
{
    int *ctx = (int *)fn_8005EFCC(fn_80059AB4(), 1);
    char buf[0x108];
    unsigned int i;

    for (i = 0; i < 6; i++, ctx++) {
        if (i == 0) {
            if (*ctx) {
                sprintf(buf, lbl_80472A38 + 0x39, fn_801C8120((void *)fn_801C7C0C(), 0, 0x5208));
            } else {
                sprintf(buf, lbl_80472A38 + 0x39, fn_801C8120((void *)fn_801C7C0C(), 0, 0x5209));
            }
        } else {
            if (*ctx) {
                strcat(buf, fn_801C8120((void *)fn_801C7C0C(), 0, 0x5208));
            } else {
                strcat(buf, fn_801C8120((void *)fn_801C7C0C(), 0, 0x5209));
            }
        }
        if (fn_802D7728() && i == 2) {
            strcat(buf, lbl_80472A38 + 0x3c);
        }
    }
    return buf;
}
