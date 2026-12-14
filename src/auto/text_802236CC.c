// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
void OSReport(const char *fmt, ...);
int fn_8023E494(void);
int fn_80242864(int a, unsigned short id);
int fn_8020CF34(void);
int fn_8020DBD4(int a, int b);
int fn_8005FE94(int a);
int fn_80191278(void);
void fn_8016CFC8(int a, int b);

typedef struct {
    int count;
    int unk_04[3];
    int unk_10;
} Entry;

typedef struct {
    int count;
    int ptrs[3];
} Table;

typedef struct {
    int ids[3];
    int unk_0c;
    int counts[3];
} MenuEntry;

typedef struct {
    unsigned short unk_00[2];
    unsigned short id;
} Quest;

#pragma use_lmw_stmw on
extern void OSReport(const char *fmt, ...);
extern char lbl_80475E6B[];
extern char lbl_804A7210[];
void fn_802236CC(char *self)
{
    int i, j, k;
    int ids[3];
    int counts[3];
    int *p;

    if (fn_80242864(fn_8023E494(), *(unsigned short *)(self + 0x7c)) == 0) {
        OSReport(lbl_80475E6B + 0xbc, lbl_804A7210 + 0xbc, 0x1ec, lbl_804A7210, (int)*(unsigned short *)(self + 0x7c));
        return;
    }
    p = *(int **)(fn_80242864(fn_8023E494(), *(unsigned short *)(self + 0x7c)) + 0x10);
    ids[0] = p[0];
    ids[1] = p[1];
    ids[2] = p[2];
    counts[0] = p[4];
    counts[1] = p[5];
    counts[2] = p[6];

    for (i = 0; i < 3; i++) {
        if (fn_8020DBD4(fn_8020CF34(), ids[i]) != 0) {
            for (j = 0; j < counts[i]; j++) {
                fn_8005FE94(0);
                fn_80191278();
                fn_8016CFC8(fn_8020CF34(), ids[i]);
            }
        }
    }
}
