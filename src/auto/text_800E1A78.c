// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8007C188();
int fn_80337CD8();
int fn_8007E62C();
int fn_80317F38();
int fn_8031782C();
int fn_803356C0();

typedef struct {
    int field_0x0;
    int field_0x4;
    int field_0x8;
    int field_0xc;
    int field_0x10;
    int field_0x14;
} Item;

void fn_800E1A78(int param_1, int param_2)
{
    unsigned int n;
    unsigned int i;
    int flag;
    int tmp[1];
    int handle[1];
    int v;

    if (fn_8007C188(param_1) != 0) {
        flag = 1;
        if (param_2 == 0) {
            flag = 0;
        }
        tmp[0] = fn_8007C188(param_1);
        n = fn_80337CD8(tmp);
        for (i = 0; i < n; i++) {
            fn_80317F38(handle, fn_8007E62C(param_1), i);
            if (handle[0] != 0) {
                v = fn_8031782C(handle, 0);
                if (v != 0) {
                    fn_803356C0(&v, 0, flag, 0, 0, 1, 2, 1);
                }
            }
        }
    }
}
