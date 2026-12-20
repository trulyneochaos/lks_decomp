// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char *lbl_80554F24;
extern char *lbl_805558D8;
extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern char lbl_80466058[];
extern char fn_80341F58[];
extern char dtor_80114B78[];
#ifdef __MWERKS__
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, char *, char *);
#else
extern void Panic__Q24nw4r2dbFPCciPCce();
#endif
extern void *__construct_array(void *, void *, void *, unsigned, unsigned);
extern void *__construct_new_array(void *, void *, void *, unsigned, unsigned);
extern void __destroy_arr(void *, void *, unsigned, unsigned);
extern void *fn_8007C188(void *);
extern int fn_80336F78(void *, int);
extern unsigned fn_80337004(void *);
extern char *strcpy(char *, char *);
extern char *strtok(char *, char *);
extern int fn_80090B34(char *, char *, int);
extern void fn_80341FCC(void *, int);
extern void fn_80342018(void *);
extern void *fn_8007342C(int, void *);
extern void *fn_8007351C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void *memcpy(void *, void *, unsigned);
#pragma use_lmw_stmw on
extern void Panic__Q24nw4r2dbFPCciPCce();
extern void fn_8037660(int, int, int);
#pragma fp off
int fn_8011475C(char *self, void *heap, void *arg)
{
    char node[0x60];
    int i, count, state, type, k, q;
    int list;
    char *p, *s0, *s2, *arr, *dst;
    char buf[0x20];

    count = 0;
    if (arg == 0) {
        return 1;
    }
    list = (int)fn_8007C188(arg);
    if (list == 0) {
        return 1;
    }
    *(short *)(node + 0) = 0;
    *(char *)(node + 2) = 0;
    __construct_array(node + 0x20, fn_80341F58, dtor_80114B78, 0x20, 0x40);
    for (i = 0; ; i++) {
        q = fn_80336F78(&list, i);
        if (q == 0) goto next;
        if (q == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, lbl_80554F24, lbl_805558D8);
        }
        p = (char *)(*(int *)(q + 8) != 0 ? q + *(int *)(q + 8) : 0);
        if (*(int *)(q + 8) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, lbl_80554F24, lbl_805558D8);
        }
        strcpy(buf, p);
        s0 = strtok(buf, lbl_80466058 + 0x7a);
        strtok(0, lbl_80466058 + 0x7a);
        s2 = strtok(0, lbl_80466058 + 0x7a);
        type = -1;
        state = 0;
        if (fn_80090B34(lbl_80466058 + 0x7c, s0, 5) == 0) {
            state = 1;
            type = 0;
        } else if (fn_80090B34(lbl_80466058 + 0x82, s0, 5) == 0) {
            state = 1;
            type = 1;
        } else if (fn_80090B34(lbl_80466058 + 0x88, s0, 5) == 0) {
            state = 1;
            type = 2;
        } else if (fn_80090B34(lbl_80466058 + 0x8e, p, 5) == 0) {
            state = 1;
            type = 0;
        }
        if (state != 0) {
            dst = node + 0x20 + (*(int *)(self + 0x56c) << 5);
            *(int *)(dst + 0x1c) = (int)arg;
            if (q == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, lbl_80554F24, lbl_805558D8);
            }
            strcpy(dst, p);
            fn_80341FCC(dst, 1);
            fn_80342018(dst);
            *(short *)(dst + 0x10) = (short)count;
            *(char *)(dst + 0x13) = 0;
            if (s2 != 0) {
                *(char *)(dst + 0x13) = *s2 - 0x41;
            }
            *(char *)(dst + 0x12) = (char)type;
            if (q == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
            }
            *(int *)(dst + 0x14) = q != 0 ? *(int *)(q + 0xc) : 0;
            count++;
            k = *(int *)(self + 0x56c) + 1;
            *(int *)(self + 0x56c) = k;
            if ((unsigned)k >= 0x40) break;
        }
    next:
        if (i + 1 >= (int)fn_80337004(&list)) break;
    }
    if (count == 0) {
        __destroy_arr(node + 0x20, dtor_80114B78, 0x20, 0x40);
        return 0;
    }
    k = *(int *)(self + 0x56c);
    arr = (char *)fn_8007342C(k * 0x20 + 0x10, heap);
    if (arr != 0) {
        arr = (char *)__construct_new_array(arr, fn_80341F58, dtor_80114B78, 0x20, k);
    }
    fn_8007351C(arr, heap);
    fn_8037660(0, 0, 0);
    *(char **)(self + 0x568) = arr;
    if (arr == 0) {
        __destroy_arr(node + 0x20, dtor_80114B78, 0x20, 0x40);
        return 0;
    }
    memcpy(arr, node + 0x20, *(int *)(self + 0x56c) * 0x20);
    if (*(int *)(self + 0x56c) != 0) {
        *(unsigned *)(self + 0x57c) |= 4;
    } else {
        *(unsigned *)(self + 0x57c) &= ~4;
    }
    __destroy_arr(node + 0x20, dtor_80114B78, 0x20, 0x40);
    return 1;
}
