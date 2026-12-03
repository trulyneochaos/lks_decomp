// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VT_ {
    void *pad[9];
    short (*fn_24)(void *);
    void *pad2[7];
    void (*fn_84)(void *);
} VT;

typedef struct Obj_ {
    VT *vt;
} Obj;

extern short lbl_8055AA38;
void fn_800B9C04(int self, int id)
{
    int *p;
    int i;

    if (id == lbl_8055AA38) {
        p = 0;
    } else {
        i = 0;
        do {
            p = *(int **)(*(int *)(self + 0x77f4) + i * 4);
            if (p != 0) {
                short v = ((short (*)(void *))((int **)*p)[9])(p);
                if (id == v) {
                    p = *(int **)(*(int *)(self + 0x77f4) + i * 4);
                    break;
                }
            }
            i++;
        } while (i < 0x5f);
        if (i >= 0x5f) {
            p = 0;
        }
    }
    if (p != 0) {
        ((void (*)(void *))((int **)*p)[33])(p);
    }
}
