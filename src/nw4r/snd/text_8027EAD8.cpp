extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node Node;
typedef struct List {
    int count;
    Node *head;
} List;
struct Node {
    Node *next;
    int pad;
};

extern char lbl_804A91B4[];
extern char lbl_804A9190[];
extern char lbl_804A9154[];
extern char lbl_804A9130[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_8027EAD8(char *list, int prio)
{
    char *n;
    char *actor;
    char *start;
    int min;
    int pri;
    int tmp;

    if (*(int *)(list + 0xc) == 0)
        return 0;
    n = list;
    start = n + 4;
    if (*(int *)(list + 4) < *(int *)(list + 0xc))
        return 1;
    /* placeholder */
    min = 0x80;
    actor = 0;
    n = *(char **)(start);
    while (n != start) {
        if (n == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A91B4, 0x23d, lbl_804A9190);
        tmp = *(unsigned char *)(n - 0x6c) + *(int *)(n - 0xb0);
        if (tmp > 0x7f)
            pri = 0x7f;
        else if (tmp < 0)
            pri = 0;
        else
            pri = tmp;
        if (min > pri) {
            if (n == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A91B4, 0x23d, lbl_804A9190);
            actor = n - 0xf8;
            if (actor == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A9154, 0x193, lbl_804A9130);
            min = pri;
        }
        n = *(char **)n;
    }
    if (actor == 0)
        return 0;
    tmp = *(unsigned char *)(actor + 0x8c) + *(int *)(actor + 0x48);
    if (tmp > 0x7f)
        pri = 0x7f;
    else if (tmp < 0)
        pri = 0;
    else
        pri = tmp;
    if (prio < pri)
        return 0;
    return 1;
}

}
