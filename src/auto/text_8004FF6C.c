// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055868C;
extern float lbl_80558624;
extern char lbl_8045C2BA[];

void fn_8004CCE0(float *pos, float a, float b, float c);
int fn_8014CF6C(int a);
void fn_80050034(void *self, void *pos);
void OSReport(const char *fmt, ...);
void fn_8004FF6C(int self, int id)
{
    unsigned char buf[0x20];
    unsigned int tmp[3];
    short cur;

    fn_8004CCE0((float *)buf, lbl_8055868C, lbl_80558624, lbl_8055868C);
    cur = (short)fn_8014CF6C(*(int *)(self + 0x10));
    if (id == cur) {
        tmp[0] = *(unsigned int *)(buf + 0);
        tmp[1] = *(unsigned int *)(buf + 4);
        tmp[2] = *(unsigned int *)(buf + 8);
        fn_80050034((void *)self, tmp);
        OSReport((const char *)0x111c8);
    } else {
        *(short *)(self + 0x39c) = (short)id;
        if (id < 1) {
            tmp[0] = *(unsigned int *)(buf + 0);
            tmp[1] = *(unsigned int *)(buf + 4);
            tmp[2] = *(unsigned int *)(buf + 8);
            fn_80050034((void *)self, tmp);
        }
    }
}
