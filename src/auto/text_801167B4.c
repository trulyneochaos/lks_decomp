// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void** vtbl; char pad[0x53c]; void* unk; } VObj_801167B4;
typedef struct { char pad[0xc]; void* pmf; } Buf_801167B4;
typedef struct { char pad[0xc]; unsigned char r, g, b, a; } Col_801167B4;

extern void* fn_8007E62C2(void*);
#define fn_8007E62C(x) fn_8007E62C2((void*)(x))
extern unsigned int fn_80337CD8(void*);
extern void* fn_80337C4C(void*, unsigned int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void fn_80317F38(void*, void*, int);
extern void __ptmf_scall(void*, void*, void*);
extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_80554F0C;
extern char lbl_805558DC;
extern char lbl_8049C6A0[];
static Col_801167B4 col_801167B4;
static char buf_801167B4[0x648];
void fn_801167B4(char* self, int a, int b, int c)
{
	char* obj = 0;
	unsigned int i;
	void* p;
	void* node;
	Buf_801167B4 buf;
	Col_801167B4 col;

	if (((int (*)(VObj_801167B4*))((VObj_801167B4*)self)->vtbl[0xd])((VObj_801167B4*)self) == 0)
		return;
	p = fn_8007E62C(*(int*)(self + 0x540));
	if (p == 0)
		return;
	obj = *(char**)((char*)p + 0xec);
	if (obj == 0)
		return;
	*(int*)&buf.pad[0] = ((int*)lbl_8049C6A0)[0];
	*(int*)&buf.pad[4] = ((int*)lbl_8049C6A0)[1];
	*(int*)&buf.pad[8] = ((int*)lbl_8049C6A0)[2];
	col.r = a;
	col.g = b;
	col.b = c;
	*(int*)&buf.pad[0xc] = 0;
	p = fn_8007E62C(*(int*)(self + 0x540));
	if (p == 0)
		return;
	node = *(void**)((char*)p + 0xec);
	fn_80317F38(&buf, p, (int)node);
	i = 0;
	while (i < fn_80337CD8(&buf)) {
		char* n = fn_80337C4C(&buf, i);
		if (n != 0) {
			if (n == 0)
				Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, &lbl_80554F0C, &lbl_805558DC);
			fn_80317F38(&buf, p, *(int*)(n + 0xc));
			__ptmf_scall(self, p, &buf);
		}
		i++;
	}
}
