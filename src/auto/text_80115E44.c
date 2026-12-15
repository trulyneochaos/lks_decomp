// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
typedef struct { void** vtbl; char pad[0x53c]; int unk540; } VObj_80115E44;
typedef struct { void* unk0; void* unk4; void* unk8; void* pmf; } Buf_80115E44;

extern void* fn_8007E62C(int);
extern void* fn_80337C4C(void*, unsigned int);
extern unsigned int fn_80337CD8(void*);
extern void fn_80336C78(void*);
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void fn_80317F38(void*, void*, int);
extern void __ptmf_scall(void*, void*, void*);
extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_80554F0C;
extern char lbl_805558DC;
extern int lbl_8049C670[3];
extern int lbl_8049C67C[3];
