// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int id;
    unsigned int val;
} Pair;

extern const Pair lbl_80476D9C[4];
int fn_8005FE94(int);
int fn_801917E0(void *, int);
void fn_80232BEC(int, int, int);
int fn_801A2050(void *, int, int);
#pragma use_lmw_stmw on
int fn_80234DD4(int a)
{
    Pair tbl[4];
    const Pair *src = lbl_80476D9C;
    void *msg;
    int base = 0x132e;
    int i = 0;
    Pair *dst = tbl;

    do {
        *dst++ = *src++;
    } while (++i < 4);
    msg = (void *)fn_8005FE94(0);
    if (fn_801917E0(msg, 0xa0d) != 0) {
        base += 0x32;
    }
    for (i = 0; i < 4; i++) {
        if (fn_801917E0(msg, tbl[i].id) == 0) {
            continue;
        }
        if (fn_801917E0(msg, tbl[i].val) == 0) {
            continue;
        }
        fn_80232BEC(a, base + i, -1);
        fn_801A2050(msg, tbl[i].id, 1);
        return 1;
    }
    return 0;
}
