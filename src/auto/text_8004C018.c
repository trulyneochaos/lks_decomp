// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct S8004C158 { unsigned char a; unsigned char b; unsigned char pad[2]; unsigned int w[12]; } S8004C158;
typedef struct S8004C018 { unsigned char pad[0x408]; unsigned int w[18]; union { unsigned int u[1]; float f[3]; } wf; unsigned int w2[4]; float f2[2]; unsigned char pad2[0x38]; unsigned char b0; unsigned char pad3[3]; int field; } S8004C018;

void fn_8004C158(S8004C158 *dst, const S8004C158 *src);
void fn_800E8FB0(void *a, void *b, float c, float d, float e);

extern float lbl_8055864C;
extern float lbl_80558650;
extern float lbl_80558654;
