// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80119EC0(char *self, void *out);
extern char *fn_80106DF0(char *p);
extern int fn_80119960(char *self);
extern signed char lbl_80557018[];
#pragma use_lmw_stmw on
void fn_80393FB4(char *self)
{
    unsigned short rect[16];
    unsigned char *arr;
    char *tab;
    int id, step, seg;
    int i, j, k, n, m;

    fn_80119EC0(self, rect);
    tab = fn_80106DF0(*(char **)(self + 0xaf0) + 0xc);
    id = (int)tab;
    n = *(int *)(self + 0xaec);
    m = n * fn_80119960(self);
    arr = (unsigned char *)(self + 0xc2a);
    for (i = 0; i < 4; i++) {
        int a, b;
        arr[0] = 0;
        for (j = 1, k = 0; j < 0x20; j++, k++) {
            if (rect[i * 16 + k] <= j) {
                arr[j] = 3;
            } else {
                arr[j] = -1;
            }
        }
        step = 0;
        if (id == 0) {
            a = rect[i * 16] / 2 - 1;
            b = rect[i * 16] - 2;
            if (a < 1) a = 0;
            if (b < 1) b = 1;
            arr[a] = 1;
            step--;
            arr[b] = -1;
        } else {
            for (j = 1; j < step; j++) {
                if (arr[j] == 3 && arr[j + 1] == 3 && (m & (1 << j)) != 0) {
                    arr[j] = 2;
                    if (j + 1 < step - 1) {
                        for (k = j + 1; k < step - 1; k++) {
                            arr[k] = arr[k + 1];
                        }
                    }
                    step--;
                    arr[step] = -1;
                }
            }
        }
        *(unsigned char *)(self + 0xcaa + i) = step;
        arr += 0x20;
    }
    *(unsigned short *)(self + 0xc28) = 0;
    arr = (unsigned char *)(self + 0xc2a);
    for (i = 0; i < 4; i++) {
        seg = 0;
        for (j = 0; j < 0x20; j++) {
            int v = arr[j];
            if (v > -1) {
                seg += lbl_80557018[v];
                if (seg > rect[i * 16]) {
                    if (j > 0 && arr[j - 1] == 1 && v == 1) {
                        k = j;
                    } else {
                        k = j;
                    }
                    while (arr[k] > -1) {
                        arr[k] = arr[k + 1];
                        k++;
                    }
                }
            }
        }
        while (seg < rect[i * 16]) {
            arr[j] = 3;
            j++;
            seg++;
        }
        *(unsigned short *)(self + 0xc28) += seg;
        arr += 0x20;
    }
}
