// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x10];
    int field_10;
    char pad14[4];
    int field_18;
    char pad1c[4];
    float field_20;
    char pad24[4];
    char vtable[12];
} Node;

extern void* lbl_80555138[];
extern void* lbl_80460BC0[];
extern const float lbl_80558B10;
void fn_80084CA8(void);
void fn_80084D48(void);
void fn_80084E4C(void);
void fn_800859D4(void*, void*, void*);
int fn_80090AD4(char *, char *);
void* List_GetNext(void*, void*);

void fn_800877C0(char *self, int a, int b, int c)
{
    Node *node;
    Node *n;
    void *arg;
    float f;
    if (!(a != 0 && b != 0))
        return;
    node = 0;
    n = (Node *)List_GetNext(self, node);
    node = n;
    if (n != 0) {
        do {
            if (b == 0 || n->field_18 == 0 || fn_80090AD4((void *)n->field_18, (void *)b) == 0) {
                if (n->field_18 != 0) {
                    if (n->field_10 >= 0 && n->field_10 < 6)
                        arg = lbl_80460BC0[n->field_10];
                    else
                        arg = lbl_80460BC0[6];
                    (*(void (**)(char *, void *))(*(void ***)self + 0xc))(self, arg);
                    f = n->field_20 * *(float *)(self + 0xc);
                    if (c & 1) {
                        if (n->field_18 != 0)
                            (*(void (**)(int, float))(n->field_18 + 8))(n->field_18, lbl_80558B10);
                        if (n->field_18 != 0)
                            (*(void (**)(int, float))(n->field_18 + 8))(n->field_18, f);
                    } else {
                        void *p = lbl_80555138[1];
                        if (n->field_18 != 0)
                            (*(void (**)(int, float))(n->field_18 + 8))(n->field_18, lbl_80558B10);
                    }
                    if (n->field_10 >= 0 && n->field_10 < 6)
                        arg = lbl_80460BC0[n->field_10];
                    else
                        arg = lbl_80460BC0[6];
                    (*(void (**)(char *, int, void *))(*(void ***)self + 0x34))(self, n->field_18, arg);
                    break;
                }
            }
            n = (Node *)List_GetNext(self, n);
        } while (n != 0);
    }
}
