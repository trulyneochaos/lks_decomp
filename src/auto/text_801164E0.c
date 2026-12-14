// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void** vtbl; char pad[0x53c]; void* unk; } VObj_801164E0;
typedef struct { char pad[0xc]; void* pmf; } Buf_801164E0;
typedef struct { int a, b, c; void* pmf; } Pmf_801164E0;
typedef struct { unsigned char r, g, b, a; } Col_801164E0;

extern void* fn_8007E62C(int);
extern unsigned int fn_80337CD8(void*);
extern char* fn_80337C4C(void*, unsigned int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void fn_80317F38(void*, void*, int);
extern void fn_80336C78(void*);
extern void __ptmf_scall(void*, void*, void*);
extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_80554F0C;
extern char lbl_805558DC;
extern char lbl_8049C694[];
extern unsigned char lbl_8055A314;
extern unsigned char lbl_8055A315;
extern unsigned char lbl_8055A316;

void fn_801164E0(char* self, int a)
{
	char* obj = 0;
	unsigned int i;
	void* p;
	char* n;
	Buf_801164E0 buf;
	Col_801164E0 col;

	if (((int (*)(VObj_801164E0*))((VObj_801164E0*)self)->vtbl[0xd])((VObj_801164E0*)self) == 0)
		return;
	p = fn_8007E62C(*(int*)(self + 0x540));
	if (p == 0)
		return;
	obj = *(char**)((char*)p + 0xec);
	if (obj == 0)
		return;
	*(int*)&buf.pad[0] = ((int*)lbl_8049C694)[0];
	*(int*)&buf.pad[4] = ((int*)lbl_8049C694)[1];
	*(int*)&buf.pad[8] = ((int*)lbl_8049C694)[2];
	col.r = lbl_8055A314;
	col.g = lbl_8055A315;
	col.b = lbl_8055A316;
	col.a = a;
	*(int*)&buf.pad[0xc] = 0;
	p = fn_8007E62C(*(int*)(self + 0x540));
	if (p == 0)
		return;
	n = *(char**)((char*)p + 0xec);
	fn_80336C78(&buf);
	i = 0;
	while (i < fn_80337CD8(&buf)) {
		n = fn_80337C4C(&buf, i);
		if (n != 0) {
			if (n == 0)
				Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, &lbl_80554F0C, &lbl_805558DC);
			fn_80317F38(&buf, p, *(int*)(n + 0xc));
			__ptmf_scall(self, &buf, &col);
		}
		i++;
	}
}
