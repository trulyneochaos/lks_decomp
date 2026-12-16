// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { signed char frame, value0; signed char slope, pad; } Key;
typedef struct { unsigned short count, pad; float scale, factor, offset; Key keys[1]; } Curve;
typedef union { int offset; float value; } Track;
extern const char lbl_8048D120[];
extern void Panic__Q24nw4r2dbFPCciPCce();
float fn_80329F60();
float fn_80329F6C();
float fn_80329FC0();
void fn_80329EAC();
unsigned short fn_80329EB8();
float fn_802F7C8C();
float fn_80329ECC();
