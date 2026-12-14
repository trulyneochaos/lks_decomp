// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned long fn_802C34B4(void *self, short x, int y);
void fn_80158654(void);
static void fn_80159A84_();
int fn_80081F30(void *p);
int fn_80081F44(void *p);
int fn_80081F90(void *p, float f);
float fn_801581C4(void);
void fn_802C391C(void *p, float f);
int fn_802C37FC(unsigned char *self)
{
    unsigned long r;

    switch (self[0x18]) {
    case 0:
        if (*(int *)(self + 0x48) > 0) {
            *(int *)(self + 0x48) -= 1;
            break;
        }
        r = fn_802C34B4(self + 0x20, *(short *)(self + 0x40), -1);
        *(int *)(self + 0x3c) = r;
        if (r == 0x15) {
            return 1;
        }
        fn_80158654();
        fn_80159A84(r, self + 0x20, self + 0x44, 0);
        if (fn_80081F30(self + 0x44)) {
            fn_80081F90(self + 0x44, *(float *)(self + 0x34) * fn_801581C4());
            fn_802C391C(self + 0x44, *(float *)(self + 0x38));
        }
        if (*(int *)(self + 0x4c) >= 0) {
            fn_80081F44(self + 0x44);
            self[0x18]++;
            break;
        }
        fn_80081F30(self + 0x44);
        return 1;
    case 1:
        if (fn_80081F30(self + 0x44)) {
            return 2;
        }
        break;
    }
    return 2;
}
