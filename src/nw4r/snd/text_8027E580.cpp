extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma use_lmw_stmw on
extern const char lbl_804A91B4[];
extern const char lbl_804A9190[];
void fn_8045BE3C(const char *, int, const char *, ...);
void fn_8027B190(char *self, void *arg);
void __dl__FPv(void *);
typedef struct LinkListImpl LinkListImpl;
void __dt__Q44nw4r2ut6detail12LinkListImplFv(LinkListImpl *);
void dtor_8027E580(void *self, int arg)
{
	register void *node;

	if (self == 0)
		return;
	node = *(void **)((char *)self + 4);
	while (node != (char *)self + 4) {
		void *cur = node;

		node = *(void **)cur;
		if (cur == 0)
			fn_8045BE3C(lbl_804A91B4, 0x23d, lbl_804A9190);
		fn_8027B190((char *)cur - 0xf8, self);
	}
	if (self != 0)
		__dt__Q44nw4r2ut6detail12LinkListImplFv((LinkListImpl *)self);
	if (arg > 0)
		__dl__FPv(self);
}
#pragma pop

}
