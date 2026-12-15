// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void **vtbl; } VObj;
typedef struct { char pad[0x14]; unsigned int flags; } ResNode;
typedef struct { void *p; } Event;

extern void *fn_8007E62C(void *);
extern void *fn_8007C188(void *);
extern char TYPE_NAME__Q34nw4r3g3d6ScnMdl[];
extern ResNode *fn_80336F78(void *, unsigned int);
extern unsigned int fn_80337004(void *);
extern void fn_80318598(Event *, void *, unsigned int);
extern void fn_8031841C(Event *, int);
extern char lbl_8049850D[];
extern char lbl_804984ED[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma use_lmw_stmw on
