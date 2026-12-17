// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80497B34[];
extern char lbl_80497B00[];
extern char lbl_80497AF0[];
extern char lbl_80497AB8[];
extern char lbl_804976A7[];
extern char lbl_80497674[];
extern char lbl_80497A38[];
extern char lbl_804D846C[];
extern const float lbl_80558898;
extern const float lbl_8055889C;
extern const float lbl_805588A0;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void fn_80457C18(void *);
extern void *fn_8006C9F0(void);
extern void SetFontSize__Q34nw4r2ut10CharWriterFff(void *, float, float);
extern unsigned short fn_800721DC(void *);
extern unsigned short fn_800721E4(void *);

#pragma use_lmw_stmw on

#define PTR_CHECK(PTR, FILE, LINE, MSG, L1, L2, L3, L4, L5, L6)                   \
    {                                                                             \
        unsigned int a = (unsigned int)(PTR);                                     \
        if (!(((a & 0xFF000000) == 0x80000000) ||                                 \
              ((a & 0xFF800000) == 0x81000000) ||                                 \
              ((a & 0xF8000000) == 0x90000000) ||                                 \
              ((a & 0xFF000000) == 0xC0000000) ||                                 \
              ((a & 0xFF800000) == 0xC1000000) ||                                 \
              ((a & 0xF8000000) == 0xD0000000) ||                                 \
              ((a & 0xFFFFC000) == 0xE0000000)))                                  \
            Panic__Q24nw4r2dbFPCciPCce(FILE, LINE, MSG, PTR);                     \
    }

void *fn_80068A54(char *self)
{
    void *font;

    fn_80457C18(self);
    *(int *)(self + 0x6c) = -1;
    *(void **)(self + 0x9c) = lbl_80497A38;
    *(float *)(self + 0x70) = lbl_80558898;
    *(float *)(self + 0x74) = lbl_80558898;
    *(float *)(self + 0x78) = lbl_80558898;
    *(float *)(self + 0x7c) = lbl_80558898;
    *(int *)(self + 0x8c) = -1;
    font = fn_8006C9F0();
    check_ptr(self, 0x41, lbl_80497B00);
    check_ptr(font, 0x42, lbl_80497AB8);
    *(void **)(self + 0x48) = font;
    SetFontSize__Q34nw4r2ut10CharWriterFff(self, lbl_8055889C, lbl_8055889C);
    check_ptr(self, 0x5d, lbl_80497674);
    *(int *)(self + 0x88) = 0;
    *(float *)(self + 0x54) = lbl_805588A0;
    *(int *)(self + 0x8c) = 0xff;
    *(float *)(self + 0x70) = lbl_80558898;
    *(float *)(self + 0x74) = lbl_80558898;
    *(float *)(self + 0x78) = (float)fn_800721DC(lbl_804D846C);
    *(float *)(self + 0x7c) = (float)fn_800721E4(lbl_804D846C);
    *(int *)(self + 0x90) = 0;
    self[0x6c] = 0xff;
    self[0x6d] = 0xff;
    self[0x6e] = 0xff;
    self[0x6f] = 0xff;
    *(float *)(self + 0x80) = lbl_80558898;
    *(float *)(self + 0x84) = lbl_80558898;
    self[0xa0] = 0;
    return self;
}
