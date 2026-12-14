// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
typedef struct PMF_80199A50 { int unk0; short delta; short idx; } PMF_80199A50;
typedef struct Buf_80199A50 { PMF_80199A50 pmf[0x14]; } Buf_80199A50;
typedef struct Obj_80199A50 { char pad[0x10]; int idx; } Obj_80199A50;

extern char lbl_8046F9CC[];
extern void fn_8015FEE0(void);
extern void fn_80160164(void);
extern void __ptmf_scall(void *, int, void *);
#pragma use_lmw_stmw on
