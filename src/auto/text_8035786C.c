// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct { f32 x, y, z, w; } B; /* 0x1c */

extern char lbl_80490014[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void GXBegin(int, int, unsigned short);
extern const double lbl_8055EAF8;
extern const float lbl_8055EAF0;
extern const float lbl_8055EB00;
extern const float lbl_8055EAE4;
extern void *fn_80350E5C(void *);
extern int fn_80357848(void *, void *);
extern unsigned short fn_80357854(void *, void *);
extern int fn_8035785C(void *, void *);
extern void fn_80357868(void *);
extern void fn_803555DC(void *, void *, void *, int, void *, void *, float, float, int, int, int);
extern void fn_80356828(char *, int, void *, void *, void *, int);
extern void fn_80356B18(char *, void *, void *, void *, int);
extern void fn_803573BC(void);
