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
    Ent* e;
    int i;
    int num;
    int** entry;

    num = 0;
    for (i = 0; i < list->count; i++) {
        if ((list->entries[i].unk3C & 0xff) == 0) {
            e = (Ent*)((char*)list->entries + 0x44 * num);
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
    e->unk30 = data->unk30;
    e->unk34 = data->unk34;
    e->unk38 = data->unk38;
    e->unk3C = 1;
    e->unk40 = 0;

    entry = (int**)&list->unk8[idx];
    if (entry == 0) {
        OSReport(lbl_80467C28 + 0xd);
        return 0;
    }

    if (*entry == 0) {
        *entry = (int*)e;
    } else {
        Ent* p = (Ent*)*entry;
        while (p->unk40 != 0) {
            p = p->unk40;
        }
        p->unk40 = e;
    }
    return 1;
}
