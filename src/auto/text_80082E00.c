// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct MemBlock MemBlock;
struct MemBlock {
    MemBlock *prev;
    MemBlock *next;
    MemBlock *unk8;
    MemBlock *unkc;
    unsigned int size;
    char flag14;
    char pad[3];
    unsigned int unk10;
    unsigned int unk1c;
};

typedef struct {
    char pad[0x2c];
    MemBlock *unk2c;
    MemBlock *head;
    MemBlock *tail;
} MemManager;

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
extern char lbl_8049894C[];
extern char lbl_80498930[];

MemBlock *fn_80082E00(MemManager *mgr, unsigned int size)
{
    unsigned int n = (size + 0x1f) & ~0x1f;
    MemBlock *b;

    for (b = mgr->head; b != 0; b = b->next) {
        if (b->size >= n) {
            if (b->size < n + 0x40) {
                if (b->prev != 0)
                    b->prev->next = b->next;
                else
                    mgr->head = b->next;
                if (b->next != 0)
                    b->next->prev = b->prev;
                if (mgr->unk2c != 0)
                    *(MemBlock **)mgr->unk2c = b;
                b->next = mgr->unk2c;
                b->prev = 0;
                b->flag14 = 1;
                mgr->unk2c = b;
                return (MemBlock *)((char *)b + 0x20);
            } else {
                MemBlock *nb = (MemBlock *)((char *)b + n);
                char *p = (char *)nb;

                *(MemBlock **)p = b->prev;
                nb->next = b->next;
                nb->size = b->size - n - 0x20;
                nb->flag14 = 0;
                nb->unk10 = b->unk10;
                if (b->unkc != 0) {
                    b->unkc->unk8 = nb;
                    nb->unkc = b;
                    b->unkc = 0;
                }
                if (b->prev != 0)
                    b->prev->next = nb;
                else
                    mgr->head = nb;
                if (b->next != 0)
                    b->next->prev = nb;
                if (mgr->unk2c != 0)
                    *(MemBlock **)mgr->unk2c = b;
                b->next = mgr->unk2c;
                b->prev = 0;
                b->size = n;
                b->flag14 = 1;
                mgr->unk2c = b;
                return (MemBlock *)((char *)b + 0x20);
            }
        }
    }
    if (b == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049894C, 0x244, lbl_80498930);
    }
    return 0;
}
