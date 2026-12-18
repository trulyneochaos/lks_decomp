// nw4r/snd/snd_SeqFile.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
extern char lbl_8047BFA0[];
unsigned int strlen(const char*);
int strncmp(const char*, const char*, unsigned int);
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
struct S80283F70 {
    void* unk0;
    char* data;
};
typedef struct {
    unsigned int flag;
    unsigned int offset;
} seq_t;
#pragma optimize_for_size off
#pragma use_lmw_stmw off

extern "C" void* fn_80283E10(unsigned int* self, unsigned int* seq)
{
    unsigned int n;
    int valid;

    self[0] = 0;
    self[1] = 0;
    if (seq == 0)
        nw4r::db::Panic(lbl_8047BFA0, 0x4e, lbl_8047BFA0 + 0x98);
    if (seq[0] != 0x52534551)
        nw4r::db::Panic(lbl_8047BFA0, 0x2b, lbl_8047BFA0 + 0x10);
    if (seq[0] != 0x52534551)
        { valid = 0; goto done; }
    if (*(unsigned short*)((char*)seq + 6) < 0x100)
        nw4r::db::Panic(lbl_8047BFA0, 0x33, lbl_8047BFA0 + 0x43);
    n = *(unsigned short*)((char*)seq + 6);
    if (n < 0x100)
        { valid = 0; goto done; }
    if (n > 0x100)
        nw4r::db::Panic(lbl_8047BFA0, 0x3b, lbl_8047BFA0 + 0x43);
    valid = n <= 0x100;
done:
    if (!valid) return self;
    self[0] = (unsigned int)seq;
    self[1] = seq[4] + (unsigned int)seq;
    if (*(unsigned int*)self[1] != 0x44415441)
        nw4r::db::Panic(lbl_8047BFA0, 0x57, lbl_8047BFA0 + 0xc0);
    return self;
}

extern "C" void* fn_80283F70(int* self)
{
    if (self[0] == 0)
        nw4r::db::Panic(lbl_8047BFA0, 0x65, lbl_8047BFA0 + 0x114);
    {
        int* q = (int*)self[1];
        return (char*)(q[2] + (int)q);
    }
}

extern "C" int fn_80283FC8(int* self, const char* name, unsigned int* out)
{
    int* table;
    int* entry;
    int* q;
    unsigned int i;
    unsigned int len;

    if (out == 0) {
        nw4r::db::Panic(lbl_8047BFA0, 0x75, lbl_8047BFA0 + 0x13c);
    }
    q = (int*)((char*)*self + *(int*)(*self + 0x18));
    if (q == 0) {
        return 0;
    }
    len = strlen(name);
    table = q;
    for (i = 0; i < (unsigned int)table[2]; i++) {
        int* const e = (int*)((int)q + *(int*)((int)q + 0xc) + 8);
        entry = e;
        if (e == 0) {
            nw4r::db::Panic(lbl_8047BFA0, 0x85, lbl_8047BFA0 + 0x166);
        }
        if (len == (unsigned int)e[1] &&
            strncmp(name, (const char*)(e + 2), len) == 0) {
            *out = (unsigned int)e[0];
            return 1;
        }
        q++;
    }
    return 0;
}
