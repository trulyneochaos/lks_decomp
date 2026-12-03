// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef int s32;

typedef struct {
    u8 pad0[0x7c];
    s32 field_7c;
    s32 field_80;
    char text_84[0x100];
    u8 pad1[0xa0a8];
    u8 field_a12c;
} Blob_802F10B8;

extern s32 sprintf(char *dst, const char *fmt, ...);
void fn_8029EE30(void *self);
void fn_800724AC(void *p);
void *fn_8004BDB4(void *dst, void *src);
float *fn_8004CCE0(float *p, float a, float b, float c);
extern const char lbl_80487B64[];
extern const float lbl_8055E2C0, lbl_8055E2C4, lbl_8055E2C8, lbl_8055E2CC;
