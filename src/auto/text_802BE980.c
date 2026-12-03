// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_805586A8;
extern short lbl_804AB9B8[];
float fn_80052B98(const void *value);
int fn_80052AA4(const int *entry);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802BE980(char *self, char *src, int param_3, int param_4)
{
    short *entry;
    short *found;
    short key;
    int i;

    if (param_4 == 0) {
        *(float *)(self + 0) = fn_80052B98(src);
        *(float *)(self + 4) = fn_80052B98(src + 8);
        *(float *)(self + 8) = fn_80052B98(src + 0x10);
        *(float *)(self + 0xc) = fn_80052B98(src + 0x18);
        *(short *)(self + 0x10) = fn_80052AA4((const int *)(src + 0x20));
        *(char *)(self + 0x14) = fn_80052AA4((const int *)(src + 0x28));
        *(short *)(self + 0x12) = fn_80052AA4((const int *)(src + 0x30));
        *(char *)(self + 0x15) = fn_80052AA4((const int *)(src + 0x38));
        *(short *)(self + 0x16) = fn_80052AA4((const int *)(src + 0x40));
        entry = lbl_804AB9B8;
        key = *(short *)(self + 0x10);
        for (i = 0x3e; i != 0; i--) {
            if (entry[0] == key) {
                found = entry;
                goto done;
            }
            entry += 0x14;
        }
        found = 0;
    done:
        *(short **)(self + 0x28) = found;
    }
}
