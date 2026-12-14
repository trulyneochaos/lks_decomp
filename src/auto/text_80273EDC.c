// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node {
    struct Node *prev; /* 0x0 */
    struct Node *next; /* 0x4 */
} Node;

typedef struct List {
    int field_0x0;
    Node *head;
} List;

extern char lbl_804A8D30[];
extern char lbl_804A8CBC[];
extern char lbl_804A8CF8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void AXRegisterAuxACallback(int, int);
extern void AXRegisterAuxBCallback(int, int);
extern void AXRegisterAuxCCallback(int, int);
extern void Clear__Q44nw4r2ut6detail12LinkListImplFv(void *);
extern char lbl_804A8C98[];
void fn_80273EDC(char *self, int aux)
{
    Node *node;
    register int saved;
    register char *me asm("r25") = self;
    register int which asm("r26") = aux;
    register Node *list asm("r27") = (Node *)(self + aux * 12 + 0xb4);
    register char *fileA asm("r28");
    register char *fileB asm("r29");
    register Node *cur asm("r31");

    me = self;
    which = aux;
    list = (Node *)(me + which * 12 + 0xb4);
    me = self;
    which = aux;
    list = (Node *)(me + which * 12 + 0xb4);
    saved = OSDisableInterrupts();
    if (which < 0 || which > 2) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D30, 0x9e, lbl_804A8CF8, which, 0, 3);
    }
    if (list->prev != 0) {
        fileA = lbl_804A8CBC;
        fileB = lbl_804A8C98;
        cur = list->next;
        do {
            if (cur == 0) {
                Panic__Q24nw4r2dbFPCciPCce(fileA, 0x23d, fileB);
            }
            ((void (*)(char *))((int *)cur->prev)[4])((char *)cur - 4);
            cur = cur->next;
        } while (cur != (Node *)((char *)list + 4));
        Clear__Q44nw4r2ut6detail12LinkListImplFv(list);
        switch (which) {
        case 0:
            AXRegisterAuxACallback(0, 0);
            *(int *)(me + 0xf4) = 0;
            break;
        case 1:
            AXRegisterAuxBCallback(0, 0);
            *(int *)(me + 0xf8) = 0;
            break;
        case 2:
            AXRegisterAuxCCallback(0, 0);
            *(int *)(me + 0xfc) = 0;
            break;
        }
    }
    OSRestoreInterrupts(saved);
}
