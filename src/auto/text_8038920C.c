// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
typedef struct Node Node;
struct Node { void *vmt; Node *next; };

void fn_8038920C(Node *self, void *a, int n);
void Panic__Q24nw4r2dbFPCciPCce(const char *f, int line, const char *file);
extern const char lbl_804B16F4[];
extern const char lbl_804B16D0[];

void fn_8038920C(Node *self, void *a, int n)
{
    Node *p;
    void **vmt = *(void ***)self;

    (*(void (**)(Node *))(*(char **)self + 0x50))(self);
    if (n != 0) {
        for (p = self->next; p != (Node *)&self->next; p = p->next) {
            if (p == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804B16F4, 0x23d, lbl_804B16D0);
            }
            (*(void (**)(Node *, void *, int))(*(char **)p + 0x48))(p, a, n);
        }
    }
}
