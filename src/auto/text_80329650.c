// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { short frame, value, slope; } Key;
typedef struct { unsigned short count, pad; float scale, factor, offset; Key keys[1]; } Curve;
typedef union { int offset; float value; } Track;
extern const char lbl_8048D120[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
float fn_80329F04(Key *);
float fn_80329F0C(Key **, Curve *);
float fn_80329F54(Key **);
void fn_80329EAC(unsigned short *, float *);
unsigned short fn_80329EB8(float);
float fn_802F7C8C(float);
float fn_80329ECC(float, float, float, float, float, float);
