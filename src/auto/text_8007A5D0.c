// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node {
    char pad[0x178];
    unsigned int count;
    char **list;
} Node;

int fn_8007C1F8(void *, void *);
int fn_8007A5D0(char *self, char *a2);

#pragma push
#pragma use_lmw_stmw on
int fn_8007C1F8(void *, void *);
#pragma push
#pragma use_lmw_stmw on
static int fn_8007A5D0_impl(char *self, char *a2);
int fn_8007A5D0(char *self, char *a2)
{
    int i;
    int j;
    int off;
    int off2;
    char *child;
    char *node;

    if (fn_8007C1F8(self, a2))
        return 1;
    if ((int)*(unsigned int *)(self + 0x178) != 0) {
        i = 0;
        off2 = 0;
        goto test1;
    loop1:
        child = (char *)*(void **)(*(int *)(self + 0x17c) + off2);
        if (child == 0)
            goto next1;
        if (fn_8007C1F8(child, a2))
            return 1;
        if ((int)*(unsigned int *)(child + 0x178) != 0) {
            j = 0;
            off = 0;
            goto test2;
        loop2:
            node = (char *)*(void **)(*(int *)(child + 0x17c) + off);
            if (node != 0) {
                if (fn_8007A5D0(node, a2))
                    return 1;
            }
            off += 0x14;
            j++;
        test2:
            if ((unsigned int)j < *(unsigned int *)(*(int *)(child + 0x178) + 0xe4))
                goto loop2;
        }
    next1:
        off2 += 0x14;
        i++;
    test1:
        if ((unsigned int)i < *(unsigned int *)(*(int *)(self + 0x178) + 0xe4))
            goto loop1;
    }
    return 0;
}
#pragma pop
