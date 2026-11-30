// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct Ent { int id; int pad; short n; } Ent;

extern void fn_8005FE94(int);
extern int fn_80191278(void);
extern int fn_8020CF34(void);
extern Ent *fn_8020DC08(int, int);
extern int fn_8016D254(int, int);
int fn_802B80F4(void) {
    int h;
    int count;
    int i;
    Ent *e;
    fn_8005FE94(0);
    h = fn_80191278();
    count = 0;
    i = 0;
    for (;;) {
        e = fn_8020DC08(fn_8020CF34(), i);
        if (e == 0) break;
        if (e->n > 0) {
            if (fn_8016D254(h, e->id) != 0) count++;
        }
        i++;
    }
    return count;
}
