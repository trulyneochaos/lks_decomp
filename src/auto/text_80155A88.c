// Code of main that had no source file yet: decomp.wtf gave it this one.

typedef struct Ent {
    short x;
    short y;
    float z;
    float w;
    unsigned int unk10[8];
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned char unk3C;
    struct Ent* unk40;
} Ent;

typedef struct List {
    Ent* entries;
    int count;
    unsigned int unk8[12];
} List;

void OSReport(char*, ...);
void* memcpy(void*, const void*, unsigned long);
extern char lbl_80467C28[];
int fn_80155A88(List* list, int idx, Ent* data)
{
    Ent* e;
    int i;
    int num;
    Ent** entry;

    num = 0;
    for (i = 0; i < list->count; i++) {
        if (list->entries[i].unk3C == 0) {
            e = &list->entries[num];
            break;
        }
        num++;
    }
    if (e == 0) {
        OSReport(lbl_80467C28);
        return 0;
    }

    memcpy(e, data, 0x3C);
    entry = (Ent**)&list->unk8[idx];

    e->unk40 = 0;

    if (entry == 0) {
        OSReport(lbl_80467C28 + 0xd);
        return 0;
    }

    if (*entry == 0) {
        *entry = e;
    } else {
        Ent* p = *entry;
        while (p->unk40 != 0) {
            p = p->unk40;
        }
        p->unk40 = e;
    }
    return 1;
}
