// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800B8AD0(char *self, unsigned int id);
void *fn_800AEE70(void);
int fn_800EFABC(char *self, char *arg);
int fn_800EFFEC(char *self, char *arg);
void fn_800F0254(char *self);
void fn_800EFF38(char *self);
#pragma optimization_level 0
#pragma force_active on
#pragma frame_pointer on
unsigned char fn_800EF9AC(char *self, char *arg)
{
    char *mgr;
    int i, j;

    mgr = (char *)fn_800AEE70();
    *(unsigned short *)(self + 0x1ff94) = 0;
    *(unsigned short *)(self + 0x20098) = 0;
    for (i = 0; i < 0x40; i++) {
        ((char **)(self + 0x1ff98))[i] = 0;
    }
    for (j = 0; j < 0x20; j++) {
        ((char **)(self + 0x2009c))[j] = 0;
    }
    if (!fn_800EFABC(self, arg)) {
        fn_800EFF38(self);
        fn_800B8AD0(mgr, *(unsigned short *)arg);
        return 0;
    }
    if (!fn_800EFFEC(self, arg)) {
        fn_800F0254(self);
        fn_800EFF38(self);
        fn_800B8AD0(mgr, *(unsigned short *)arg);
        return 0;
    }
    return 1;
}
