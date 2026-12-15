// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *n[4]; } NameTbl;
extern NameTbl lbl_80486740;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80555040[];
extern char lbl_80486750[];
extern char lbl_804AD430[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_8020A620(void);
extern short fn_8020CB48(void *);
extern void *fn_8005FE94(int);
extern char *fn_800608D4(char *, int);

static inline int getArgP(int *q, int ok)
{
	int type = q[0];
	if (type == ok) {
		return q[1];
	} else {
		NameTbl t = lbl_80486740;
		char buf[0x40];
		char *s = t.n[type];
		sprintf(buf, lbl_8049D6D8, s);
		if (lbl_805575D8 != 0) {
			lbl_805575D8(lbl_805575DC, buf);
		}
		OSReport(lbl_8049D6C8, buf);
		OSReport(lbl_80555040);
		return 0;
	}
}
