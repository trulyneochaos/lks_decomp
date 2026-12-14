// Code of main that had no source file yet: decomp.wtf gave it this one.

typedef struct Ent {
    short x;
    short y;
    float z;
    float w;
    unsigned int unk10[8];
    int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned char unk3C;
    unsigned int unk3D;
    struct Ent* unk40;
} Ent;

typedef struct List {
    Ent* entries;
    int count;
    unsigned int unk8[13];
} List;

void OSReport(char*, ...);
void* memcpy(void*, const void*, unsigned long);
extern char lbl_80467C28[];
char* strcpy(char*, const char*);
int fn_80155A88(List* list, int idx, Ent* data)
{
    List* p;
    Ent* e;
    int i;
    int num;
    int** entry;

    num = 0;
    e = 0;
    p = list;
    for (i = 0; i < p->count; i++) {
        if (((Ent*)((char*)p->entries + i * 0x44))->unk3C == 0) {
            e = (Ent*)((char*)p->entries + num * 0x44);
            break;
        }
        num++;
    }
    if (e == 0) {
        OSReport(lbl_80467C28);
        return 0;
    }

    memcpy(e, data, 8);
    strcpy((char*)e + 0x10, (char*)data + 0x10);
    e->unk3C = 1;
    e->unk40 = 0;

    entry = (int**)&p->unk8[idx];
    if (entry == 0) {
        OSReport(lbl_80467C28 + 0xd);
        return 0;
    }

    if (*entry == 0) {
        *entry = (int*)e;
    } else {
        Ent* q = (Ent*)*entry;
        while (q->unk40 != 0) {
            q = q->unk40;
        }
        q->unk40 = e;
    }
    return 1;
}
