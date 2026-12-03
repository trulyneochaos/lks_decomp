// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8045C2BA[];
extern const float lbl_80558624;
extern const float lbl_8055862C;
extern const float lbl_80558630;
void fn_800D7294(char *self);
int fn_8014CF6C(char *self);
void fn_800D74FC(char *self, char *a, int b, int c, char *d, float f1, float f2, float f3);
void fn_800D718C(char *self);
void fn_802C374C(char *self);
void fn_802C3CB4(char *self, char *a, int b, int c);
void fn_802C3B3C(char *self, int a);
void dtor_8004B8BC(char *self, int flag);
void dtor_8004B678(char *self, int flag);

void fn_8004B7E0(char *self)
{
    char buf1[0x50];
    char buf2[0x110];
    int n;
    short v;

    if ((*(int (**)(char *))(*(int *)self + 0x34))(self) != 0) {
        fn_800D7294(buf2);
        n = fn_8014CF6C(*(char **)(self + 0x10));
        v = (short)n;
        fn_800D74FC(buf2, lbl_8045C2BA + 0x31, 0, v, lbl_8045C2BA + 0x39,
                    lbl_80558624, lbl_8055862C, lbl_80558630);
        fn_800D718C(buf2);
        fn_802C374C(buf1);
        n = fn_8014CF6C(*(char **)(self + 0x10));
        v = (short)n;
        fn_802C3CB4(buf1, lbl_8045C2BA + 0x3b, v, 0);
        fn_802C3B3C(buf1, 3);
        dtor_8004B8BC(buf1, -1);
        dtor_8004B678(buf2, -1);
    }
}
