// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048DE18[], lbl_804AF220[], lbl_804AF200[], lbl_804AE608[], lbl_80556CF4;
extern char lbl_804982C2[], lbl_8049829C[];
extern void PSMTXCopy(const void *, void *);
typedef struct { float a,b,c,d,e; } TexSrt;
typedef struct { unsigned char a,b,c,d; float mtx[3][4]; } TexMtx;
typedef struct { unsigned int flags, mode; TexSrt srt[8]; TexMtx tex[8]; } TexData;
