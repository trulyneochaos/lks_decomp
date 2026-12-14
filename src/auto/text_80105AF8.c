// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804658E4[];
extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int sprintf(char *, const char *, ...);
extern void *fn_800FBB6C(char *p);
extern void *fn_800FB238(char *p);
extern void *fn_80336DCC(void *a, char *b);
extern void fn_80318598(int *out, unsigned char *obj, int arg);
extern int fn_8031841C(unsigned char *self, int v);
struct F80105AF8 {
    int pad0[3];
    int *unk_0xc;
    int pad1[32];
    int unk_0x90;
};
#pragma use_lmw_stmw on

void fn_80105AF8(char *self)
{
    int i;
    void *b;
    int ok;
    int flag;
    unsigned char local[0x10];
    char buf[0x20];

    if ((*(int (**)(char *))(*(int *)self + 0x34))(self) != 0) {
        ((struct F80105AF8 *)self)->unk_0xc = fn_800FBB6C(self + 0x90);
        b = fn_800FB238(self + 0x90);
        for (i = 0; i < 3; i++) {
            for (flag = 0; flag < 2; flag++) {
                if (flag == 0) {
                    sprintf(buf, lbl_804658E4 + 0x1e4, i, 0);
                    ok = (int)fn_80336DCC(local, buf);
                    if (ok == 0) {
                        Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
                    }
                    fn_80318598((int *)(local + 0x10), b, ok ? *(int *)(ok + 0xc) : 0);
                    fn_8031841C(local + 0x10, 1);
                } else {
                    sprintf(buf, lbl_804658E4 + 0x1f5, i, 0);
                    ok = (int)fn_80336DCC(local, buf);
                    if (ok == 0) {
                        Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
                    }
                    fn_80318598((int *)local, b, ok ? *(int *)(ok + 0xc) : 0);
                    fn_8031841C(local, 0);
                }
            }
        }
    }
}
