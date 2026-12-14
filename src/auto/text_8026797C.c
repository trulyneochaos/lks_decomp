// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void **lbl_80557778;
extern void *fn_800AEE70(void);
extern int fn_800B3E78(void *manager, int id);
extern signed char fn_8011360C(void *object);

typedef struct Slot8026797C Slot8026797C;
struct Slot8026797C {
    char pad[0x23c];
    unsigned short (*slot23c)(Slot8026797C *);
};

int fn_8026797C(int *self)
{
    int node = **(int **)&lbl_80557778;
    int i;
    int result = -1;
    void *object;

    if (node != 0)
        node -= 0xc;
    if (node == 0)
        return 0;
    for (i = 0; i < 0x5f; i++) {
        object = (void *)fn_800B3E78(fn_800AEE70(), i);
        if (object != 0 && (unsigned short)*(unsigned short *)(*(char **)object + 0x23c)
            == (unsigned short)((int (*)(void *))*(void **)(*(char **)object + 0x23c))(object)
            && fn_8011360C(object) == 1) {
            result = *(int *)((char *)object + 0x18);
            break;
        }
    }
    if (self[0] == 3 && self[1] != 0) {
        if (*(int *)self[1] == 0)
            *(int *)(self[1] + 4) = result;
    }
    return 1;
}
