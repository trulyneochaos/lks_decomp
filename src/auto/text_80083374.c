// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
extern void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8049891C[];
extern char lbl_804988EC[];
extern char lbl_804988D8[];
extern char lbl_804987B0[];
#pragma use_lmw_stmw on
void fn_80083374(char *self)
{
    char *node = (char *)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(*(char **)(self + 0x18) + 0x10, 0);
    char *next;

    while (node != 0) {
        char *obj;
        int a, b;
        next = (char *)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(*(char **)(self + 0x18) + 0x10, node);
        obj = *(char **)(node + 0x44);
        while (obj != 0) {
            unsigned short off = *(unsigned short *)(node + 0x4e);
            char *t = obj + off;
            char *nextObj = *(char **)(t + 4);
            int st;
            a = 1;
            if (*(int *)(obj + 0x10) != 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049891C, 0x17a, lbl_804988EC);
            }
            b = 1;
            st = *(int *)(*(char **)(obj + 0xc8) + 0xc);
            if (st == 1 || st == 2)
                b = 0;
            if (st == 3)
                a = 0;
            if (b != 0 && a != 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804988D8, 0x17d, lbl_804987B0);
            }
            List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(*(char **)(obj + 0xc8) + 0x44, obj);
            List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(*(char **)(self + 0x20) + 0x10, obj);
            List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(*(char **)(self + 0x20) + 0x4, obj);
            obj = nextObj;
        }
        node = next;
    }

    {
        char *list = *(char **)(self + 0x18);
        if (list != 0) {
            char *n = (char *)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(list + 0x10, 0);
            char *nx;
            while (n != 0) {
                nx = (char *)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(list + 0x10, n);
                if (*(int *)(n + 0xc) == 3 && *(int *)(n + 0x10) == 0) {
                    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(*(char **)(n + 0x20) + 0xcc, n);
                    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(list + 0x10, n);
                    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(list + 0x4, n);
                }
                n = nx;
            }
        }
    }
    {
        char *list = *(char **)(self + 0x10);
        if (list != 0) {
            char *n = (char *)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(list + 0x10, 0);
            char *nx;
            while (n != 0) {
                nx = (char *)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(list + 0x10, n);
                if (*(int *)(n + 0xc) == 3 && *(int *)(n + 0x10) == 0) {
                    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(*(char **)(n + 0xbc) + 0x30, n);
                    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(list + 0x10, n);
                    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(list + 0x4, n);
                }
                n = nx;
            }
        }
    }
    {
        char *list = *(char **)(self + 0x8);
        if (list != 0) {
            char *n = (char *)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(list + 0x10, 0);
            char *nx;
            while (n != 0) {
                nx = (char *)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(list + 0x10, n);
                if (*(int *)(n + 0xc) == 3 && *(int *)(n + 0x10) == 0) {
                    char *base = *(char **)(n + 0x20) + 0x10000;
                    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(*(char **)(base - 0x6fe8) + *(int *)(n + 0x40) * 0x1c + 0xc, n);
                    List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(list + 0x10, n);
                    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(list + 0x4, n);
                }
                n = nx;
            }
        }
    }
}
static int check_state(int st)
{
    int r4 = 1;
    if (st == 1 || st == 2)
        r4 = 0;
    if (st == 3)
        return 1;
    return r4;
}
