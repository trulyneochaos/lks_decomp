// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern char lbl_804AA904[];
extern char lbl_804AA8E0[];
extern char lbl_804AA934[];
extern char lbl_804AA910[];

typedef struct Node Node;
struct Node {
    Node *next;
    char pad[4];
};

int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
void OSSleepThread(void *);
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(void *, void *);
void *fn_80298090(void *self, void *obj)
{
    int level;
    unsigned int i;
    char *slot;
    char *node;
    char *next;
    char *it;

    level = OSDisableInterrupts();
    if (obj == *(void **)((char *)self + 0x24)) {
        (*(void (**)(void *))(*(char **)obj + 0x14))(obj);
    } else {
        do {
            OSSleepThread((char *)self + 0x34);
        } while (obj != *(void **)((char *)self + 0x24));
    }
    for (i = 0, slot = (char *)self; i < 3; i++, slot += 0xc) {
        node = *(char **)(slot + 4);
        while ((it = node) != 0) {
            node = *(char **)node;
            if (it == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA904, 0x23d, lbl_804AA8E0);
            if (it - 4 == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA934, 0x193, lbl_804AA910);
            if (it - 4 == obj) {
                *(int *)(it - 4) = (int)(it - 4);
                *(int *)(it - 8) = (int)(it - 8);
                Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(slot, &it);
                if (it == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AA904, 0x23d, lbl_804AA8E0);
                *(char *)(it + 8) = 0;
                if (it == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AA904, 0x23d, lbl_804AA8E0);
            }
            if (*(int *)(it - 4) & 1)
                (*(void (**)(void *))(*((int *)it - 1) + 0x10))((int *)it - 1);
        }
    }
    OSRestoreInterrupts(level);
    return self;
}
} // extern "C"
