typedef struct Unk8004B4C4 {
    unsigned char pad_00[0x10];
    void *unk_10;
    unsigned char pad_14[0x3BC - 0x14];
    int *unk_3BC;
    unsigned char pad_3C0[0x3E8 - 0x3C0];
    struct Unk8005148C {
        unsigned char bytes[4];
    } unk_3E8;
    float unk_3EC;
    unsigned char pad_3F0[0x404 - 0x3F0];
    unsigned char unk_404;
    unsigned char pad_405[0x4C4 - 0x405];
    struct Unk8005148C *unk_4C4;
    unsigned char unk_4C8;
} Unk8004B4C4;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8014E804(void *);
extern void fn_8014E798(void *, unsigned short);
void fn_8005148C(Unk8004B4C4 *self, const unsigned char *value)
{
  unsigned char a = value[0];
  unsigned char b = value[1];
  unsigned char c = value[2];
  unsigned char d = value[3];
  unsigned char *bytes = (unsigned char *) self;
  bytes[0x3EB] = d;
  bytes[0 ^ 0x3E8] = a;
  bytes[0x3E9] = b;
  bytes[0x3EA] = c;
  bytes[0x3EB] = d;
}

void fn_800514B0(struct Unk8005148C *value, const Unk8004B4C4 *self)
{
    value->bytes[0] = self->unk_3E8.bytes[0];
    value->bytes[1] = self->unk_3E8.bytes[1];
    value->bytes[2] = self->unk_3E8.bytes[2];
    value->bytes[3] = self->unk_3E8.bytes[3];
}
#pragma optimization_level reset
void fn_800514D4(Unk8004B4C4 *self, float value)
{
    *(float *)((char *)self + 0x3EC) = value;
}

float fn_800514DC(const Unk8004B4C4 *self)
{
    return self->unk_3EC;
}

void fn_800514E4(Unk8004B4C4 *self, unsigned short value)
{
    if (self->unk_10 == 0) {
        return;
    }
    fn_8014E798(self->unk_10, value);
}

extern int fn_8014E7A0(void *);
int fn_800514F8(Unk8004B4C4 *self)
{
    if (self->unk_10 != 0) {
        return fn_8014E7A0(self->unk_10);
    }
    return 0;
}

int fn_80051510(Unk8004B4C4 *self)
{
    return fn_8014E804(self->unk_10);
}

void fn_80051518(char *a, unsigned char value)
{
    unsigned char *p = *(unsigned char **)(a + 0x4C4);
    if (p == 0) return;
    p[1] = value;
    **(unsigned char **)(a + 0x4C4) = value;
}

void fn_80051534(char* self)
{
    self[0x404] = 1;
}

void fn_80051540(Unk8004B4C4 *self)
{
    self->unk_404 = 0;
}

