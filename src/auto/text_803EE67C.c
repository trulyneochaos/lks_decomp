extern unsigned char _speakerVolume;

// WUD.c: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_803D0CAC.c
#pragma push
typedef struct S402F60 { unsigned char used; unsigned char x1[0xf]; unsigned char st; unsigned char x2[3]; unsigned short a; unsigned short b; unsigned char x3[0x1c]; } S402F60;
typedef struct E402F60 { unsigned char pad; unsigned char a : 2; unsigned char f : 1; unsigned char b : 5; } E402F60;
extern char *sdpu_find_ccb_by_cid(unsigned int);
extern char lbl_804CE3E8[];
extern char lbl_804CE420[];
extern void sdp_disc_server_rsp(int);
extern void sdp_server_handle_client_req(int);
extern unsigned char hd_cb[];
extern const char lbl_804CB708[];
extern const char lbl_804CB720[];
extern const char lbl_804CB738[];
extern unsigned short L2CA_ConnectReq(int, void *);
extern void hidd_pm_set_now(void *);
extern unsigned char lbl_80548508[];
extern void rfcomm_l2cap_if_init(void);
extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void rfc_port_sm_execute(int, int, int);
extern int _initialized;
extern unsigned char _sensorBarPos;
extern unsigned char _wcb[];
extern char lbl_804D108C[];
extern int rfc_alloc_multiplexer_channel(int, int);
extern void L2CA_ConnectRsp(int, int, int, int, int);
extern char lbl_804CD468[];
extern void rfc_mx_sm_state_idle(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_conn_cnf(void*, int, unsigned short*);
extern void rfc_mx_sm_state_configure(void*, int, unsigned short*);
extern void rfc_mx_sm_sabme_wait_ua(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_sabme(void*, int, unsigned short*);
extern void rfc_mx_sm_state_connected(void*, int, unsigned short*);
extern void rfc_mx_sm_state_disc_wait_ua(void*, int, unsigned short*);
extern unsigned char lbl_804CDAE8[];
extern void rfc_port_sm_state_closed(void);
extern void rfc_port_sm_sabme_wait_ua(void);
extern void rfc_port_sm_orig_wait_sec_check(void);
extern void rfc_port_sm_term_wait_sec_check(void);
extern void rfc_port_sm_opened(void);
extern void rfc_port_sm_disc_wait_ua(void);
extern void rfc_check_send_cmd(unsigned char *, int);
struct s805572A0 { unsigned short a; unsigned short b; };
void L2CA_DataWrite(unsigned short, void *);
void *sdp_conn_originate(int, int, int);
void fn_80444378(void *);
extern unsigned char lbl_804D2FD8[];
void ControllerCallback__Q210homebutton10ControllerFll(int, int);
int isPlaying__Q210homebutton9RemoteSpkCFl(unsigned char *, int);
int isPlayingId__Q210homebutton9RemoteSpkCFli(void *, int, int);
int WPADGetInfoAsync(int, int, void (*)(int, int));
extern void PORT_FlowInd(unsigned char *, int, int);
extern void PORT_DlcEstablishCnf(unsigned char *, unsigned int, int, int);
extern const char *lbl_804D2268[];
#define lbl_804D2268 (lbl_804D2268[0])
extern unsigned char *fn_80434D60(void);
extern void fn_804361B0(void *, void *);
extern int fn_8043C6CC(void *);
extern void __CtrlMsgInt(int, int, int, int, int, unsigned long, void *, int, int, int);
extern void OSRegisterShutdownFunction(void *);
extern int WUDInit(void);
extern void __dl__FPv(void *);
extern void WPADiExcludeButton(void *);
extern void WPADiCopyOut(void *);
extern void (*__a1_input_reports_array[])(void *, unsigned char *);
extern void fn_8042939C(const char *, ...);
extern const char lbl_804D09C4[];
extern void WPADiInitSub(void);
extern unsigned char _regShutdown;
extern int _startup, _initialized, _recFlag, _recCnt;
extern unsigned char ShutdownFunctionInfo[];
extern void fn_804357A8(void);
extern const char lbl_804CD2E8[];
extern const char lbl_804CD48C[];
extern void port_rfc_closed(void *, int);
extern const char lbl_804CD4A0[];
extern void rfc_release_multiplexer_channel(void *);
extern void RFCOMM_StartRsp(void *, unsigned short);
extern const float lbl_804959D4[];
extern unsigned char lbl_804CA4BC[];
typedef struct {
    unsigned char flags[8];
    unsigned char firstAlarm[4][0x30];
    unsigned char secondAlarm[4][0x30];
    unsigned char *entries[4];
} StateAlarmTable;
extern unsigned char sBatteryFlag__Q210homebutton10Controller[];
extern unsigned char* _wpdcb[];
extern unsigned char _dev_handle_index[];
extern const char lbl_804CEF28[];
extern const char lbl_804CEF40[];
extern int WPADiHIDParser();
extern const char lbl_804D0A30[];
extern const char lbl_804D1074[];
extern const char lbl_804D0A58[];
extern unsigned int __THPLCWork512[];
extern unsigned int __THPLCWork672[];
extern const char* __THPVersion;
extern int __THPInitFlag;
extern void __mtspr(int, unsigned int);
unsigned char* BTM_InqDbRead(unsigned char*);
extern unsigned char btu_cb[];
extern void btm_sec_conn_req(void*, void*);
extern void btm_sco_conn_req(void*, void*);
extern void gap_btm_cback0(int);
extern void gap_btm_cback1(void);
extern void gap_conn_init(void);
extern void btm_cback(int, int);
extern unsigned char lbl_804C9738[];
extern unsigned char btm_cb[];
extern unsigned char lbl_80557438[];
extern int memcmp(void*, void*, int);
extern char lbl_804CA8A8[];
extern int btsnd_hcic_reset(void);
extern int btsnd_hcic_read_local_features(void);
extern void btsnd_hcic_change_name(void*, void*);
extern unsigned char lbl_804C90A0[];
extern void bta_dm_search_timer_cback(void);
extern void bta_dm_discover_next_device(void);
extern unsigned char bta_sys_cb[];
extern void bta_hh_co_data(int, void*, int, int, int, int);
extern char bta_hh_reg;
extern void btm_sec_init(int);
extern void btm_sco_init(void);
extern unsigned int btm_esco_defaults[];
typedef struct { unsigned int a, b, c, d; } Q4;
typedef struct { unsigned int x, y; } Q2;
typedef struct { short id; char pad[6]; unsigned char b8; char pad2[0x27]; int f30; } Msg34;
typedef struct { int unk0, unk4, unk8, unkC; } TRKSerialHandler;
extern unsigned char* lbl_80557410;
extern unsigned char appl_trace_level;
extern unsigned char bta_dm_cb[];
extern unsigned char bta_hh_cb[];
extern unsigned char btm_cb[];
extern unsigned char lbl_804C9354[];
extern unsigned char HID_HostDeregister(void);
extern unsigned char HID_HostCloseDev(unsigned int);
extern void bta_hh_sm_execute(void* a, int b, void* c);
extern void bta_hh_start_sdp(void* a, void* b);
typedef struct S805448F4 {
    unsigned char pad[0x72];
    unsigned char b72;
    unsigned char pad73;
    unsigned char t74[8];
    void (*cb)(void);
} S805448F4;
extern unsigned char lbl_8055F748;
typedef struct {
    unsigned char pad0[0x31];
    unsigned char conn;
    unsigned char pad32[2];
    unsigned short unk34;
    unsigned char pad36[4];
    unsigned short unk3a;
    unsigned char pad3c[0x18];
    unsigned short unk54;
    unsigned char pad56[2];
    int unk58;
    unsigned char pad5c[0xc0];
} Slot80544C58;
typedef struct {
    Slot80544C58 slots[5];
    unsigned char pad58c[0x38];
    void (*cb)(void*);
} Global80544C58;
typedef struct {
    unsigned char b0;
    unsigned char pad[7];
    unsigned short w8;
} Msg80544C58;
typedef struct {
    unsigned char pad[0x10];
    unsigned int unk10;
} P80544C58;
#define G80544C58 ((Global80544C58*)btm_cb)
void btm_inq_db_reset(void);
void btm_discovery_db_reset(void);
void btm_acl_device_down(void);
void btm_db_reset(void);
extern unsigned char bta_dm_reg;
extern unsigned char bta_dm_search_reg;
extern unsigned char lbl_804C9080[];
extern unsigned char lbl_804C9708[];
void L2CA_SetIdleTimeoutByBdAddr(int, int);
void bta_sys_disable(void);
void* GKI_getpoolbuf(int);
void btsnd_hcic_write_scan_enable(void*, int);
void BTM_SendHciReset(void (*)(void));
int L2CA_SetIdleTimeout(int, int, int);
extern unsigned char lbl_804CC228[];
extern unsigned char lbl_80552988[];
extern unsigned char gap_cb[];
extern unsigned char lbl_804CB040[];
void gap_connect_ind(void);
void gap_connect_cfm(void);
void gap_config_ind(void);
void gap_config_cfm(void);
void gap_disconnect_ind(void);
void gap_data_ind(void);
void gap_congestion_ind(void);
void btu_hcif_send_cmd(void);
void bta_dm_reset_complete(void);
void SDP_InitDiscoveryDb(void*, int, int, void*, int, int);
void btsnd_hcic_write_inqscan_type(void*, int);
void BTM_SetDiscoverability(int, int, int);
void BTM_SetConnectability(int, int, int);
void bta_dm_disable_pm(void);
unsigned short BTM_GetNumAclLinks(void);
void bta_dm_disable_conn_down_timer_cback(void);
int btm_remove_acl(void*);
void bta_dm_disable_timer_cback(void);
void ptim_init(void*, int, unsigned char);
extern void (*bta_dm_action[])(unsigned short*);
extern unsigned char bta_dm_st_table[];
extern unsigned char bta_dm_conn_srvcs[];
extern unsigned char* lbl_805573F0;
extern void btsnd_hcic_write_dev_class(void*, void*);
extern void bta_dm_pm_cback(void);
extern void bta_dm_pm_btm_cback(unsigned char*, unsigned char, unsigned short, unsigned char);
extern int BTM_PmRegister(int, void*, void*);
extern void bta_dm_pm_set_mode(void*, int);
extern unsigned char l2cb[];
extern void *fn_8044A080(void *, int);
extern void *fn_8044A060(void *, void *);
extern void fn_80449FF4(void *, void *);
extern unsigned char __vt__Q310homebutton3gui7Manager[];
extern void fn_80449E74(void *, int);
extern void fn_80444338(void *, int);
extern int ARCFastOpen(unsigned int *, int, unsigned int *);
extern int ARCGetStartAddrInMem(unsigned int *);
extern unsigned int ARCGetLength(const unsigned int *);
extern int ARCClose(void);
extern const char *lbl_804D2308[];
extern const char *lbl_804D2C08[];
extern const char lbl_804CB8B4[];
extern int L2CA_DisconnectReq(void *);
extern const char lbl_804CBD00[], lbl_804CBD34[];
extern unsigned char *l2cu_find_rcb_by_psm(int);
extern const char lbl_804CBFB0[], lbl_804CBFD0[];
extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void PORT_LineStatusInd(unsigned char *, unsigned int, unsigned int);
extern void rfc_send_rls(unsigned char *, unsigned int, int, unsigned int);
extern void rfc_port_timer_stop(unsigned char *);
extern void rfc_send_fcon(unsigned char *, int);
extern void PORT_FlowInd(unsigned char *, int, int);
extern void rfc_send_fcoff(unsigned char *, int);
extern void rfc_send_buf_uih(unsigned char *, int, unsigned char *);
extern void *l2cu_find_ccb_by_cid(int, void *);
extern void l2c_csm_execute(void *, int, void *);
extern unsigned char lbl_804CA218[];
extern unsigned char lbl_804CA258[];
extern void btsnd_hcic_write_page_tout(void*, int);
extern void btsnd_hcic_write_pagescan_type(void*, int);
extern void btsnd_hcic_write_inquiry_mode(void*, int);
extern unsigned char btsnd_hcic_rmt_name_req_cancel(void*);
extern unsigned char lbl_804CA49C[];
void ptim_timer_update(void*);
void GKI_remove_from_timer_list(void*, int);
void ptim_stop_timer(void*, int);
void WUDiInitSub(void);
void WUDGetAllocatedMemSize(void);
typedef struct S80540EC0 {
    int w0;
    int pad[3];
    unsigned char b10, b11, b12, b13;
    int pad2[3];
    void (*cb)(int, int);
    int pad3;
    unsigned char b28, b29;
    unsigned char pad4[2];
    unsigned short w34;
    unsigned char pad5[2];
    unsigned char b38;
} S80540EC0;
extern S80540EC0 usb;
extern unsigned char uusb_g_usb_devid_found;
extern unsigned char uusb_g_trace_state_initialized;
extern unsigned char hcisu_h2_cb[];
void UUSB_Register(void *);
void UUSB_Open(void *, void (*)(void));
void hcisu_h2_usb_cback(int, signed char);
void bta_usb_close_evt(int);
void UUSB_Close(void);
void UUSB_Unregister(void);
void hcisu_h2_send_msg_now(void *, int);
typedef struct S80544C58Entry {
    unsigned short id;
    unsigned char pad0[0x108];
    unsigned short w10a;
    unsigned short w10c;
    unsigned char pad2[0xa];
    unsigned char b118;
    unsigned char enabled;
    unsigned char pad3[2];
} S80544C58Entry;
extern unsigned char btm_cb[];
extern void OSCreateAlarm(void *);
extern long long OSGetTime(void);
extern unsigned int OS_BUS_CLOCK_SPEED;
extern unsigned int OS_BUS_CLOCK;
extern void OSSetPeriodicAlarm(void *, long long, long long, void *);
extern char lbl_804CCCC4[];
extern char *l2cu_find_lcb_by_bd_addr(void *);
extern char *l2cu_find_lcb_by_handle(unsigned short);
extern void l2c_csm_execute(void *, int, void *);
extern void l2cu_release_lcb(void *);
extern int l2cu_find_lcb_by_state(int);
extern void l2cu_create_conn(void);
extern int l2c_link_hci_disc_comp(unsigned short, int);
extern void rfc_port_timer_start(unsigned char *, int);
extern void* memcpy(void*, const void*, unsigned long);
extern void* memset(void*, int, unsigned long);
extern void TRK_memcpy(void *, const void *, unsigned long);
extern void* btm_read_trusted_mask(void*);
extern void BTM_SecBond(void*, int, void*, void*);
extern void BTM_PINCodeReply(void*, int, int, void*, void*);
extern void BTM_ClearInqDb(int);
extern void BTM_StartInquiry(void*, void*, void*);
extern void bta_dm_inq_results_cb(unsigned char*);
extern void bta_dm_inq_cmpl_cb(unsigned char*);
extern void BTM_DeviceAuthorized(void*, int, void*);
extern unsigned char bta_service_id_to_btm_srv_id_lkup_tbl[];

extern int __SCF1(void*, char*, int);
extern int strcmp(const char*, const char*);
extern char lbl_805573C8[4];
extern char lbl_805573D0[4];
extern unsigned char ProductAreaAndStringTbl[];
extern unsigned char ProductGameRegionAndStringTbl[];
typedef struct {
    void (*f0)(int, int, int);
    void (*f1)(void*);
    void (*f2)(void);
} CbTable;
extern CbTable* p_hcisu_if;
extern void* p_hcisu_cfg;
extern int WUDStopSyncSimple(void);
extern void GKI_send_msg(int, int, int);
extern void ptim_start_timer(void*, int, int, int);
extern int __ntd_get_allocated_mem_size(void);
typedef struct OSContext { unsigned char data[0x2c8]; } OSContext;
extern void OSClearContext(OSContext *context);
extern void OSSetCurrentContext(OSContext *context);
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int level);
typedef struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;
typedef __va_list_struct va_list[1];
extern void __builtin_va_info(void *);
extern unsigned char s_usb_log;
extern unsigned char s_usb_err;
extern char lbl_80557480[4];
extern char lbl_804CE658[];
extern void vprintf(const char *, va_list);
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
extern char lbl_80542F20[];
extern char lbl_80557418[];
extern void vsprintf(char *, const char *, va_list);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void btu_task_msg_handler(void);
extern char __BTUInterruptHandlerStack[];
extern void OSSwitchFiber(void (*)(void), void *);
extern int _bte_app_info;
extern char _bte_alarm[];
extern void OSCancelAlarm(void *);
extern void bte_hcisu_close(void);
extern void GKI_shutdown(void);
extern unsigned char ConfBuf_805103A0[];
extern unsigned char gki_cb[];
extern unsigned char bta_sys_cb[];
extern void WUDRegisterAllocator();
extern unsigned char btu_count;
extern int execute_btu;
extern int _btu_g_count;
extern int _btu_last_timer_tick;
extern void btu_init_core(void);
extern void BTE_InitStack(void);
extern void bta_sys_init(void);
extern void GKI_add_to_timer_list(void*, void*);
typedef struct LNode LNode;
struct LNode {
    LNode* next;
    int pad[2];
    int count;
};
typedef struct LHead {
    LNode* first;
    int unk_4;
    int total;
} LHead;
extern void* memset(void*, int, unsigned long);
extern void gki_buffer_init(void);
extern void gki_timers_init(void);
extern int OSEnableInterrupts(void);
extern char Control_80510200[];
extern int SCReplaceIntegerItem(void *, unsigned int, unsigned int);
void CloseCallbackFromReloadError(void);
extern void IUSB_CloseDeviceAsync(int, void (*)(void), int);
extern void WUDStartFastSyncSimple(void);
extern void uusb_CloseDeviceCB(char);
extern int BTM_CancelRemoteDeviceName(void);
extern void* bta_sys_sendmsg(void* p);
extern void BTM_ClearInqDb(int);
extern int BTM_IsInquiryActive(void);
extern void BTM_CancelInquiry(void);
int GKI_get_taskid(void);
extern void GKI_disable(void);
extern void GKI_enable(void);
extern void FinishFromReload(void);
extern int s_fd;
extern char USER_DIR_LIST[];
extern void fn_803E5770(void);
extern int fn_803E0370(int, int*, int*, void (*)(void), int*);
extern void *memmove(void *dst, const void *src, unsigned long n);
extern unsigned short _dev_handle_queue_size[];
void fn_803E3988(int result, void* block);
extern unsigned long IPCGetBufferLo(void);
extern unsigned long IPCGetBufferHi(void);
extern void IPCSetBufferLo(int);
extern int iosCreateHeap(void *base, unsigned int size);
extern int hid_8055727C;
extern int __ios_Ipc2(void *request, int (*callback)(int, void *));
extern unsigned char lbl_8050F748[];
extern unsigned char gRecvCB[];
extern int DBQueryData(void);
extern int DBRead(unsigned char *buf, int len);
extern void CircleBufferWriteBytes(void *table, unsigned char *buf, int len);
extern void DBInitComm();
extern void CircleBufferInitialize(void *p, void *buf, int size);
extern unsigned char gRecvBuf[];
extern void MWInitializeCriticalSection(void *p);

typedef void (*EXICallback)(int chan, OSContext *context);

typedef struct EXIControl {
    EXICallback exiCallback;
    EXICallback tcCallback;
    EXICallback extCallback;
    unsigned int state;
    int immLen;
    unsigned char *immBuf;
    unsigned int dev;
    unsigned int id;
    int idTime;
    int items;
    struct {
        unsigned int dev;
        EXICallback callback;
    } queue[3];
} EXIControl;

extern int __ieee754_rem_pio2(double, double *);
extern double __kernel_cos(double, double);
extern double __kernel_sin(double, double, int);
extern double __kernel_tan(double, double, int);
extern unsigned char __WPADiManageHandlerStack[];
extern void WPADiManageHandler(void);
extern int OSSwitchFiberEx(void *, void *, int, int, void (*)(void), void *);
extern unsigned char lbl_80558380;
extern void LogMsg(const char*, ...);
typedef struct TRKEvent {
    int type;
    unsigned int id;
    int bufferId;
} TRKEvent;

typedef struct TRKEventQueue {
    int mutex;
    int count;
    int head;
    TRKEvent events[2];
    unsigned int nextId;
} TRKEventQueue;

extern TRKEventQueue gTRKEventQueue;
extern void fn_80433A70(void *self, int index);
extern void TRKReleaseBuffer(int bufferId);
extern int TRKReleaseMutex(int *mutex);
extern int TRKAcquireMutex(int *mutex);
extern void TRK_memcpy(void *destination, const void *source, unsigned long size);
extern void *lbl_804D226C;
extern int fn_803DF150(void *object, int value);
extern void TRK_board_display(const char *message);
extern void TRK_memset(void *dst, int value, unsigned long size);
extern unsigned int g_CurrentSequence[];
static inline unsigned int trk_next_id(unsigned int *p)
{
    unsigned int id = *p;
    *p = id + 1;
    return id;
}
typedef struct WUDBuf {
    unsigned char pad0[4];
    int inUse;
    unsigned char rest[0x888];
} WUDBuf;

extern WUDBuf gTRKMsgBufs[3];
extern int TRKGetFreeBuffer(int *bufferId, void **buffer);
extern int TRKAppendBuffer_ui8(void *buffer, const void *data, unsigned long length);
extern int TRKRequestSend(void *buffer, int *bufferId, int a, int b, int c);
extern void *TRKGetBuffer(int bufferId);
extern int TRKWriteUARTN(const void *data, unsigned long length);
#pragma fp_contract off

typedef struct DBCommTable {
    void (*unk_0x0)(void *arg0, void *arg1);
    int (*unk_0x4)(struct DBCommTable *table);
    void (*unk_0x8)(void);
    int (*unk_0xC)(struct DBCommTable *table);
    int (*unk_0x10)(void *arg0, int arg1);
    int (*unk_0x14)(void);
    void (*unk_0x18)(struct DBCommTable *table);
    void (*unk_0x20)(void);
    void (*unk_0x24)(void);
} DBCommTable;

extern DBCommTable gDBCommTable;
extern volatile unsigned char TRK_Use_BBA;

typedef struct WUDBufRing {
    unsigned char pad[8];
    unsigned long head;
    unsigned long tail;
    unsigned char buf[0x880];
} WUDBufRing;

typedef struct TRKNode {
    void *unk_0x0;
    void *unk_0x4;
} TRKNode;

typedef struct TRKNodeList {
    void *unk_0x0;
    void *unk_0x4;
    unsigned short unk_0x8;
    unsigned short unk_0xA;
} TRKNodeList;

#pragma dont_inline on

extern unsigned int _current_locale[];
int strcasecmp(const signed char* left, const signed char* right);

double __kernel_sin(double x, double y, int iy);

double copysign(double x, double y);

double cos(double x);

#pragma dont_inline reset
#pragma fp_contract on

double frexp(double x, int *exp);

double modf(double x, double *integer);

double sin(double x);

double tan(double x);

void fn_803D4D30(void);

void fn_803D4D34(void);

void fn_803D4D38(void);

void fn_803D4D3C(void);

void fn_803D4D40(void);

void fn_803D4D44(void);

extern double __ieee754_sqrt(double);

void fn_803D4F90(void);

double sqrt(double x);

extern void (*IsTRKConnected[])(void);
extern unsigned char gTRKCPUState[];
extern unsigned char gTRKStepStatus[];
extern EXIControl Ecb_8050D4D0[];
extern unsigned int __OSMaskInterrupts(unsigned int);
extern unsigned int __OSUnmaskInterrupts(unsigned int);
extern int __OSGetInterruptHandler(int);
#pragma scheduling off
void SetExiInterruptMask(int chan, EXIControl *exi);
#pragma scheduling reset
extern int EXIImm(int chan, void *buffer, int length, int mode, EXICallback callback);
extern int EXISync(int chan);
int EXIImmEx(int chan, char *bytes, int length, int mode);

#pragma scheduling off
#pragma opt_propagation off
int EXIDma(int chan, void *buffer, int length, int mode, EXICallback callback);
#pragma opt_propagation reset
#pragma scheduling reset
extern void SetExiInterruptMask(int chan, EXIControl *exi);
#pragma scheduling off
#pragma dont_inline on
EXICallback EXISetExiCallback(int chan, EXICallback callback);
#pragma dont_inline reset
#pragma scheduling reset
extern unsigned long lbl_805541B0[8];
#pragma scheduling off
void EXTIntrruptHandler(short interrupt, OSContext *context);
#pragma dont_inline on
int EXILock(int chan, unsigned int dev, EXICallback unlockedCallback);
int EXIUnlock(int chan);
#pragma dont_inline reset
extern int EXIGetID(int, unsigned int, unsigned int *);
extern void OSRegisterVersion(const char *);
extern void SISetSamplingRate(void *);
extern void SIInterruptHandler(int, void *);
extern void __OSSetInterruptHandler(int, void (*)(int, void *));
extern unsigned int SIGetType(int);
extern int OSRestoreInterrupts(int);
extern const char *__SIVersion;
extern int Si_804C87B8[];
extern int Packet_8050D590[][8];
extern int MEMAllocFromExpHeapEx(void *, int, int);
void UnlockedHandler(int chan, void *context);

void SIInit(void);

unsigned int SISetXY(unsigned int x, unsigned int y);

extern unsigned char Alarm[];
extern int __SITransfer(int, int, int, int, int);
int AlarmHandler(void *p);

#pragma optimize_for_size reset
#pragma scheduling reset
extern unsigned long SamplingRate_805582A8;
void SISetSamplingRate(void* p);
void SIRefreshSamplingRate(void);

void TRKDestructEvent(TRKEvent *event);

void TRKConstructEvent(TRKEvent *event, int type);

int TRKPostEvent(const TRKEvent *event);

int TRKGetNextEvent(TRKEvent *event);

int TRKInitializeEventQueue(void);

void TRKNubWelcome(void);

int TRKTerminateNub(void* arg);

int TRKMessageSend(unsigned char *self);

int TRKAppendBuffer_ui8(void *ring, const void *src, unsigned long n);

int TRKReadBuffer(WUDBufRing *ring, void *src, unsigned long len);

int TRKAppendBuffer(unsigned char *self, unsigned char *data, unsigned int len);

int TRKSetBufferPosition(unsigned char *self, unsigned int len);

void TRKResetBuffer(unsigned char *self, int flag);

void TRKReleaseBuffer(int bufferId);

void *TRKGetBuffer(int bufferId);

int TRKInitializeMessageBuffers(void);

int fn_803D8AE0(void);

extern unsigned char lbl_8050F190[];
extern char lbl_8050F190c[];
extern void TRKConstructEvent(TRKEvent *event, int type);
extern int TRKPostEvent(const TRKEvent *event);
extern int TRKTestForPacket(void);
int TRKInitializeSerialHandler(void);

void TRKProcessInput(int a);

void TRKGetInput(void);

void usr_put_initialize(void);

int TRKInitializeDispatcher(void);

int TRKDoSupportMask(void);

int TRKDoVersions(void);

int __TRK_copy_vectors(void);
int TRKDoOverride(void);

void TRKDoDisconnect(void);

#pragma global_optimizer off
int TRKDoConnect(void);
#pragma global_optimizer reset
void SetTRKConnected(void (*callback)(void));

#pragma scheduling off
extern int nandCreate(void*, void*, void*, int*, int, int);
extern void nandGenerateAbsPath(char*, const char*);
extern char s_currentDir_804C8A40[];
extern void nandConvertPath(char*, const char*, const char*);
extern int nandIsPrivatePath(const char*);
extern int nandIsRelativePath(const char*);
extern int ISFS_Delete(const char*);
#pragma global_optimizer off
int GetTRKConnected(void);
#pragma global_optimizer reset
#pragma scheduling reset
int HandleCloseFileSupportRequest(int arg0, int *arg1);

void SetTRKConnected(void (*callback)(void));

int TRKReleaseMutex(int *mutex);

int TRKAcquireMutex(int *mutex);

int TRKInitializeMutex(int *mutex);

int TRKDoNotifyStopped(int arg0);

extern void DCFlushRange(void *, unsigned long);
extern void ICInvalidateRange(void *, unsigned long);
void __dcbf(void *addr, int size);
void __sync(void);
void __icbi(void *addr, int size);
void __isync(void);
void __dcbst(void *addr, int reg);
void __dcbf(void *addr, int reg);
void __icbi(void *addr, int reg);
void TRK_flush_cache(void *addr, unsigned long size);

void TRK_fill_mem(unsigned char *dst, unsigned char value, unsigned int count);

int TRK_strlen(const char *s);

extern void TRK_memcpy(void *destination, const void *source, unsigned long size);
extern unsigned int PPCMfmsr(void);
extern unsigned int __mfmsr(void);
#pragma inline on
unsigned int __mfmsr(void);
#pragma inline on
unsigned int __TRK_get_MSR(void);
void __TRK_set_MSR(unsigned int value);
extern void PPCMtmsr(unsigned int value);
extern void __mtmsr(unsigned int value);
#pragma inline on
void __TRK_set_MSR(unsigned int value);

unsigned int TRK_ppc_memcpy(unsigned char *dst, const unsigned char *src, unsigned int count, unsigned int msr1, unsigned int msr2);

extern unsigned char gTRKExceptionStatus_804C892C[];
extern unsigned int PPCMfsrr0(void);
extern void PPCMtsrr0(unsigned int value);
extern void TerminalReport(void);
extern void __restorecr(void);
extern void __restoregpr(void);
extern void __restoregpr3(void);
extern unsigned int __mfsrr0(void);
extern void __mtsrr0(unsigned int);
#pragma inline on
void TRKExceptionHandler(unsigned short exceptionID);

unsigned char gTRKState[];
extern void TRKPostInterruptEvent(void);
void TRKInterruptHandlerEnableInterrupts(void);

double __mffs(void);
#pragma inline on
void ReadFPSCR(double *p);
void WriteFPSCR(unsigned int *value);

extern unsigned char gTRKState[];
void TRKTargetSetInputPendingPtr(void *p);

int TRKTargetStop(void);

int TRKTargetStopped(void);

int TRKTargetGetPC(void);

int TRKTargetStepOutOfRange(int arg0, int arg1, int arg2);

int TRKTargetSingleStep(int arg0, int arg1);

int TRKTargetAddExceptionInfo(int arg0);

int TRKTargetAddStopInfo(int bufferId);

void TRKPostInterruptEvent(void);

int TRKTargetReadInstruction(void);
extern int TRKTargetAccessMemory(void *, void *, int *, int);
int TRKTargetReadInstruction(void);

int TRKTargetAccessMemory(void *addr, void *data, int *length, int a4);

extern unsigned char fn_803DCF2C(void);
extern int fn_803DC1D0(int chan, int mode, void *dst, int *src);
extern int GetTRKConnected(void);
int __read_console(int *ctx, int offset, int *out);

void TRKUARTInterruptHandler(void);

int TRKReadUARTN(void *arg0, int arg1);

extern unsigned long strnlen(const char *, unsigned long);
extern int IOS_OpenAsync(const char *, int, int (*)(int, void *), void *);
extern int IOS_Seek(int);
extern int IOS_SeekAsync(int, void *, int, int (*)(int, void *), void *);
#pragma push
#pragma optimize_for_size off
#pragma global_optimizer off
void TRKPollUART(void);
#pragma pop
#pragma push
#pragma optimize_for_size off
void EnableEXI2Interrupts(void);
#pragma pop
#pragma optimize_for_size reset
extern unsigned char bta_dm_search_cb[];
extern void OSEnableScheduler(void);
extern void TRKLoadContext(OSContext* context, int id);
extern void TRKTargetSetStopped(int stopped);
extern void UnreserveEXI2Port(void);
extern void TRKSwapAndGo(void);
extern void ReserveEXI2Port(void);
extern void TRKEXICallBack(int chan, OSContext* context);
#pragma push
#pragma optimization_level 1
int TRKInitializeIntDrivenUART(unsigned int baudRate, unsigned int port, unsigned int length, unsigned char* buffer, DBCommTable* commTable);
#pragma pop
void TRKEXICallBack(int chan, OSContext* context);

int TRKTargetContinue(void);

#pragma opt_propagation off
unsigned char fn_803DCF2C(void);
#pragma opt_propagation reset
void fn_803DCF3C(unsigned char value);

int udp_cc_post_stop(void);

int udp_cc_pre_continue(void);

int udp_cc_peek(void);

int udp_cc_write(void);

int udp_cc_read(void);

int udp_cc_close(void);

int udp_cc_open(void);

int udp_cc_shutdown(void);

int udp_cc_initialize(void);

extern void DBInitInterrupts(void*);
int gdev_cc_initinterrupts(void* arg);

int gdev_cc_peek(void);

extern void DBOpen(void*);
int gdev_cc_post_stop(void* arg);

extern void DBClose(void*);
int gdev_cc_pre_continue(void* arg);

extern int gIsInitialized;
extern int DBWrite(void *, unsigned long);
int gdev_cc_write(void* buf, int len);

extern void *CBGetBytesAvailableForRead(void *p);
extern void CircleBufferReadBytes(void *, void *, unsigned long);
#pragma push
#pragma use_lmw_stmw on
#pragma optimization_level 1
int gdev_cc_read(void* buf, int len);
#pragma pop
int gdev_cc_close(void);

int gdev_cc_shutdown(void);

int gdev_cc_initialize(void);

#pragma push
#pragma optimization_level 2
void OutputData(void *p, int n);
#pragma pop
extern void DCInvalidateRange(void *addr, unsigned long len);
extern void __IntrBlkMsgInt(int a, int b, unsigned long c, void *d, int e, int f, int g, int h);
extern void DBInitComm();
extern void CircleBufferInitialize(void *p, void *buf, int size);
extern unsigned char gRecvBuf[];
extern void MWInitializeCriticalSection(void *p);
#pragma push
#pragma peephole off
void CircleBufferInitialize(void *p, void *buf, int size);
#pragma pop
void* CBGetBytesAvailableForRead(void* p);

void MWExitCriticalSection(int* level);

#pragma push
#pragma scheduling off
void MWEnterCriticalSection(int* level);
#pragma pop
void MWInitializeCriticalSection(void* p);

typedef void (*IntrCb)(int);
typedef void (*VoidCb)(void);
extern IntrCb __DBMtrCallback;
extern VoidCb __DBDbgCallback;
extern unsigned char __DBEXIInputFlag;
extern void __DBEXIInit(void);
void __DBMtrHandler(void);

volatile unsigned int __PIRegs_803DD534[12] : 0xCC003000;
void __DBIntrHandler(int chan, void* ctx);

#pragma push
#pragma optimize_for_size on
void DBInitComm(unsigned char** p, IntrCb cb);
#pragma pop
void DBInitInterrupts(void* arg);

extern unsigned int __DBRecvMail;
extern int __DBRecvDataSize;
extern void __DBEXIReadReg(unsigned int, void*, int);
int DBQueryData(void);

extern void __DBEXIReadRam(unsigned int, void*, unsigned int);
int DBRead(unsigned char* buf, int len);

extern int hId_80558304;
extern void *__iosAlloc(int, unsigned, unsigned);
extern int IpcNumPendingReqs_80558330;
extern int IpcNumUnIssuedReqs_80558334;
extern void *IpcReqPtrArray_8050FE40[32];
extern int IpcFdArray_8050FDC0[32];
extern void* iosAllocAligned(int, unsigned, unsigned);
extern void _isfsFuncCb(int, void*);
extern int IOS_ReadAsync(int, void*, int, void (*)(int, void*), void*);
extern unsigned __OSMaskInterrupts(unsigned);
extern int __EXI2Imm(void*, int, int);
void DBOpen(void* arg);

void DBClose(void* arg);

void __DBEXIInit(void);

void __DBEXIReadRam(unsigned int arg0, void *arg1, unsigned int arg2);

int __DBEXIWriteRam(int arg0, unsigned *arg1, int arg2);

int AllocFromHead_(void *heap, unsigned int start, int end);

int AllocUsedBlockFromFreeBlock_(void *, void *, int, int, int);
int AllocFromTail_(char *self, unsigned int start, int end);

void MEMiFinalizeHeap(void* p);
void* MEMDestroyExpHeap(void* p);

void MEMFreeToExpHeap();

int fn_803DECFC(int p);

extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void MEMiInitHeapHead(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
unsigned int MEMCreateFrmHeapEx(unsigned int base, unsigned int size, unsigned int flags);

void MEMiFinalizeHeap(void* p);
void* MEMDestroyFrmHeap(void* p);

void MEMFreeToFrmHeap(unsigned int *heap, unsigned int mode);

#pragma push
#pragma optimize_for_size on
unsigned int MEMGetAllocatableSizeForFrmHeapEx(unsigned int *heap, int alignment);
#pragma pop
// --- MEMGetAllocatableSizeForExpHeapEx
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
void* MEMDestroyUnitHeap(void* p);

extern void *memset(void *, int, unsigned long);
void *MEMAllocFromUnitHeap(unsigned int *pool);

void MEMFreeToUnitHeap(unsigned int *pool, unsigned int *block);

int fn_803DF124(void **args, int alignment);

void MEMFreeToExpHeap();
void fn_803DF134(void* self);

extern int MEMAllocFromFrmHeapEx(void *, int, int);
int fn_803DF13C(void **args, int alignment);

void fn_803DF14C(void);

int fn_803DF150(void *object, int value);

void fn_803DF160(void* self, void* arg);

extern char lbl_8055F6E8[];
void fn_803DF170(int *p, int a, int b);

void MEMInitList(void *self, unsigned short value);

void MEMAppendListObject(TRKNodeList *list, void *data);

void MEMRemoveListObject(TRKNodeList *list, void *data);

extern unsigned char lc_base[];
extern char lbl_8049518C[];
extern void OSReport(const char *, ...);
extern void PPCHalt(void);
extern void ICInvalidateRange(void *, unsigned long);
extern void DCFlushRange(void *, unsigned long);
extern char EndofProgramInstruction_80495188[];
#pragma push
#pragma peephole off
void TRK_board_display(const char *message);

void UnreserveEXI2Port(void);

void ReserveEXI2Port(void);

int TRKWriteUARTN(const void *data, unsigned long length);

#pragma pop

void InitializeProgramEndTrap(void);

void TRKInitializeTarget(void);

int TRKTargetTranslate(unsigned int addr);

int TRKInitializeNub(void);
void TRKNubWelcome(void);
void TRKNubMainLoop(void);
int TRKTerminateNub(void *arg);
int TRK_mainError_8050F738;
int TRK_main(void);

void TRKLoadContext(OSContext *context, int id);

void* MEMGetNextListObject(void* self, void* base);

int InitializeUART(void);

extern unsigned int OSGetConsoleType(void);
extern unsigned int Enabled;
extern int __fsFd_80557268;
extern int IOS_IoctlAsync(int, int, void*, int, void*, int, void (*)(int, void*), void*);
int fn_803DF8D4(void* path, void (*callback)(int, void*), void* arg);

extern void* memcpy(void *, const void *, unsigned long);
extern int IOS_IoctlvAsync(int, int, unsigned int, unsigned int, void *, void (*)(int, void *), void *);
int ISFS_ReadDirAsync(const char* path, int flag, int* out, void (*callback)(int, void*), void* context);

#pragma push
#pragma dont_inline on
#pragma optimize_for_size on
extern unsigned long strnlen(const char*, unsigned long);
extern void* iosAllocAligned(int, unsigned int, unsigned int);
int ISFS_DeleteAsync(char* path, void (*callback)(int, void*), void* context);
#pragma pop

#pragma global_optimizer off
int ISFS_Open(const char *path, int mode);
#pragma global_optimizer reset
extern void *memcpy(void *, const void *, unsigned long);
int ISFS_OpenAsync(const char *path, int mode, void (*callback)(int, void *), void *arg);

#pragma global_optimizer off
extern int IOS_Ioctl(int, int, void*, int, void*, int);
extern int iosFree(int, void*);
int ISFS_GetFileStats(int fd, void *buf);
#pragma global_optimizer reset

int ISFS_Seek(int fd);

int ISFS_SeekAsync(int fd, void *buf, int size, void (*callback)(int, void *), void *arg);

int ISFS_ReadAsync(int fd, void *buf, void *size, void (*callback)(int, void *), int *arg);

extern int IOS_WriteAsync(int, void*, int, void (*)(int, void*), void*);
int ISFS_WriteAsync(int fd, void *buf, void *size, void (*callback)(int, void *), int *arg);

extern int IOS_Close(void *);
extern int IOS_CloseAsync(void *, int (*)(int, void *), void *);
int ISFS_Close(void *usage);

int ISFS_CloseAsync(void *usage, void (*callback)(int, void *), void *arg);

int ISFS_ShutdownAsync(void (*callback)(int, void *), void *arg);

extern unsigned char lbl_80558308;
extern unsigned long IPCBufferHi, IPCBufferLo, IPCCurrentBufferHi, IPCCurrentBufferLo;
extern unsigned long fn_803A3954(void);
extern unsigned long fn_803A395C(void);
#pragma dont_inline on
void IPCInit(void);
#pragma dont_inline reset

void IPCReInit(void);

#pragma peephole off
unsigned int IPCReadReg(int reg);

#pragma dont_inline on
void IPCWriteReg(int index, unsigned int value);
#pragma dont_inline reset

#pragma peephole reset
extern unsigned long IPCCurrentBufferHi;
#pragma dont_inline on
unsigned long IPCGetBufferHi(void);

extern unsigned long IPCCurrentBufferLo;
unsigned long IPCGetBufferLo(void);

void IPCSetBufferLo(int arg0);
#pragma dont_inline reset

unsigned long strnlen(const char *str, unsigned long maxlen);

extern void IPCInit(void);
extern unsigned long IPCGetBufferLo(void);
extern unsigned long IPCGetBufferHi(void);
extern int iosCreateHeap(void *, unsigned int);
extern void IPCSetBufferLo(int);
extern void IPCInterruptHandler(int, void *);
extern void IPCiProfInit(void);
extern int hid_8055727C;
#pragma push
#pragma inline off
int IPCCltInit(void);

int IPCCltReInit(void);

#pragma auto_inline off
int IOS_CloseAsync(void *fd, int (*callback)(int, void *), void *context);

#pragma auto_inline off
int IOS_Close(void *fd);

#pragma auto_inline off
int IOS_SeekAsync(int fd, void *a, int b, int (*callback)(int, void *), void *context);

int fn_803E217C(int fd, int cmd, unsigned int numIn, unsigned int numOut, unsigned int *vector, int (*callback)(int, void *), void *context);

extern int __ios_Ioctlv(void *, int, unsigned int, unsigned int, unsigned int *);
extern void *iosAllocAligned(int, unsigned int, unsigned int);
int IOS_Ioctlv(int fd, int cmd, unsigned int numIn, unsigned int numOut, unsigned int *vector);

#pragma auto_inline reset

#pragma auto_inline reset

#pragma auto_inline reset

#pragma pop
void *iosAllocAligned(int heap, unsigned size, unsigned alignment);

void IPCiProfInit(void);

void IPCiProfQueueReq(void *request, int fd);
#pragma align_loops reset
void IPCiProfAck(void);

void IPCiProfReply(void* req, int fd);

int NANDCreate(void* path, void* out, void* count);

int NANDPrivateCreate(void* path, void* out, void* count);

extern int nandCreate(void* a, void* b, void* c, int* d, int e, int f);
#pragma push
#pragma optimize_for_size on
int NANDCreateAsync(void* a, void* b, void* c, int d, int* block);

int NANDPrivateCreateAsync(void* a, void* b, void* c, int d, int* block);

int NANDDelete(const char* path);

typedef struct { unsigned int w[16]; } NandAbsPath;
#pragma always_inline on
static inline int fn_803E1758_alloc(void *fd, unsigned int *volatile *out)
{
    int result = 0;
    if (!out) {
        result = -4;
    } else {
        unsigned int *packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        *out = packet;
        if (!packet) {
            result = -22;
        } else {
            packet[8] = 0;
            (*out)[9] = 0;
            (*out)[10] = 0;
            packet[0] = 2;
            packet[2] = (unsigned int)fd;
        }
    }
    return result;
}
#pragma always_inline reset
int NANDPrivateDelete(const char* path);

extern void nandGenerateAbsPath(char *, const char *);
extern int nandIsPrivatePath(const char *);
#pragma optimize_for_size on
int fn_803E3168(const char* path, int callback, int* block);
extern void nandCallback(int, void *);
#pragma optimize_for_size off
int NANDPrivateDeleteAsync(const char *path, int callback, int *block);

extern int nandIsInitialized(void);
extern int nandConvertErrorCode(int);
extern int ISFS_Read(int, void *, unsigned long);
int NANDRead(int* ctx, void* buf, unsigned long len);

extern void nandCallback(int, void*);
extern int ISFS_ReadAsync(int, void*, void*, void (*)(int, void*), int*);
#pragma push
#pragma optimize_for_size on
int NANDReadAsync(int* ctx, void* b, void* c, int d, int* block);
#pragma pop

extern int ISFS_Write(int, void *, unsigned long);
int NANDWrite(int* ctx, void* buf, unsigned long len);

extern int ISFS_WriteAsync(int, void*, void*, void (*)(int, void*), int*);
#pragma push
#pragma optimize_for_size on
int NANDWriteAsync(int* ctx, void* b, void* c, int d, int* block);
#pragma pop
extern int ISFS_DeleteAsync(char *, void (*)(int, void *), void *);
#pragma global_optimizer off
int NANDSeek(int *ctx, int offset, int whence);
#pragma global_optimizer reset
int NANDSeekAsync(int *ctx, void *offset, int whence, int callback, int *block);

extern int nandCreateDir(void* a, void* b, void* c, int* d, int e, int f);
int NANDCreateDirAsync(void* a, void* b, void* c, int d, int* block);

int NANDPrivateCreateDirAsync(void* a, void* b, void* c, int d, int* block);

#pragma inline off
int fn_803E390C(unsigned int* blocks, unsigned int* inodes, void (*callback)(int, void*), void* block);
#pragma inline reset
void fn_803E3988(int result, void* block);

void fn_803E3988(int, void*);
extern int ISFS_GetFileStats(int, void*);
#pragma optimize_for_size on
int NANDGetLength(int* file, unsigned int* length);
#pragma optimize_for_size reset
void nandComposePerm(unsigned char *perm, unsigned int owner, unsigned int group, unsigned int other);

void nandSplitPerm(unsigned int perm, volatile unsigned int *owner, volatile unsigned int *group, volatile unsigned int *other);

#pragma inline_depth 0
void nandGetStatusCallback(int result, void *block);
#pragma inline_depth reset
extern int nandGetStatus(void*, void*, void**, int, int);
#pragma push
#pragma optimize_for_size on
int NANDGetStatus(void* path, void* status);

int NANDPrivateGetStatus(void* path, void* status);

#pragma push
#pragma optimize_for_size off
int NANDPrivateGetStatusAsync(void* path, void* status, void* callback, void** block);
#pragma pop

void NANDSetUserData(int* arg0, int arg1);

void* NANDGetUserData(void* p);

extern int nandOpen(const char*, unsigned char, void*, int, int);
#pragma push
#pragma optimize_for_size off
int NANDOpen(const char* path, int* info, unsigned char accType);

#pragma push
#pragma optimize_for_size off
int NANDPrivateOpen(const char* path, int* info, unsigned char accType);

int NANDOpenAsync(const char* path, void* info, unsigned char accType, void* callback, void** block);

int NANDPrivateOpenAsync(const char* path, void* info, unsigned char accType, void* callback, void** block);

void nandOpenCallback(int result, void** block);

void nandCloseCallback(int, void*);

int NANDClose(void** info);

#pragma push
#pragma auto_inline off
int NANDCloseAsync(void* file, void (*callback)(int, void*), void* block);
#pragma pop
void nandCloseCallback(int result, void* block);

extern int strlen(const char *);
extern char* strcpy(char *, const char *);
extern void strncpy(void *, const void *, int);
void nandRemoveTailToken(char *dst, const char *src);

void nandGetHeadToken(char *arg0, char *arg1, char *arg2);

void nandCloseCallback(int, void*);
extern int strncmp(const void*, const void*, unsigned int);
extern const char lbl_804C8A90[];
int nandIsPrivatePath(const char* path);

int nandIsUnderPrivatePath(const char *path);

extern const char lbl_804C8A9C[];
extern int s_libState_80558338;
int nandIsInitialized(void);

void nandReportErrorCode(void);

void nandGenerateAbsPath(char *absPath, const char *path);

extern long long OSGetTime(void);
extern int ISFS_ShutdownAsync(void (*callback)(int, void *), void *arg);
extern unsigned int __div2i(unsigned int a, unsigned int b, int c, unsigned int d);
void nandShutdownCallback(int result, int *done);
int nandOnShutdown(int chan, unsigned int flags);
#pragma optimize_for_size reset
void nandShutdownCallback(int result, int *done);

extern int fn_803E4B24(int *, int *, int, int);
int fn_803E4DB8(int *info);

int fn_803E4DFC(int *info, int callback, int *block);

extern char s_currentDir_804C8A40[];
void fn_803E4E44(int result, void* block);

int NANDGetCurrentDir(char* path);

extern char s_homeDir_8050FEC0[];
#pragma push
#pragma opt_branch off
int NANDGetHomeDir(char* path);
#pragma pop
void nandCallback(int result, void* block);

extern int nandGetType(void*, void*, int*, int, int);
int NANDPrivateGetTypeAsync(void* path, void* type, int callback, int* block);

void nandGetTypeCallback(int result, void* block);

extern int ISFS_GetUsage(char*, void*, void*);
int NANDSecretGetUsage(const char* path, void* a, void* b);

int nandCalcUsage(int* a, int* b, int* list);

extern char* nandGetHomeDir(void);
int fn_803E56C4(int a, int b, int c, int d, int* blk);

int reserveFileDescriptor(void);

extern unsigned char Initialized_8055835E;
extern unsigned char BgJobStatus_80558348;
extern unsigned char IsDevKit_8055835C;
extern const char *__SCVersion;
extern void OSInitThreadQueue(void *);
extern int NANDInit(void);
extern int SCReloadConfFileAsync(unsigned char *, unsigned int, void *);
void SCInit(void);

extern void ReadCallbackFromReload(void);
#pragma push
int NANDReadAsync(int *, void *, void *, int, int *);
void OpenCallbackFromReload(int result, void *block);
#pragma pop
void CloseCallbackFromReload(int p);

extern void FinishFromReload(void);
extern int s_fd;
extern char USER_DIR_LIST[];
extern void fn_803E5770(void);
extern int fn_803E0370(int, int*, int*, void (*)(void), int*);
void CloseCallbackFromReloadError(void);

#pragma pop

#pragma pop

extern unsigned char ConfBuf_805103A0[];
extern unsigned int ItemIDMaxPlus1, ItemIDOffsetTblOffset_80558358;

int SCFindByteArrayItem(void* dst, unsigned int len, unsigned int id);

extern int UnpackItem(void*, void*);
extern void* memcpy(void*, const void*, unsigned long);
int SCFindU8Item(void* dst, unsigned int id);

#pragma optimize_for_size on
int SCFindU32Item(void* dst, unsigned int id);
#pragma optimize_for_size reset
#pragma dont_inline on
int SCReplaceU8Item(int c, int x);
#pragma dont_inline reset

extern char Control_80510200[];
void OSWakeupThread(void *p);
void __SCFlushSyncCallback(void);

unsigned char SCGetAspectRatio(void);

int SCFindS8Item(void* dst, unsigned int id);
int SCGetDisplayOffsetH(void);

int SCGetIdleMode(void* p);

extern signed char SCGetProductArea(void);
unsigned char SCGetLanguage(void);

unsigned char SCGetScreenSaverMode(void);

#pragma global_optimizer off
unsigned char SCGetSoundMode(void);
#pragma global_optimizer reset
unsigned int SCGetCounterBias(void);

extern int SCFindByteArrayItem(void *, unsigned int, unsigned int);
int SCGetBtDeviceInfoArray(void *data);

extern int SCReplaceByteArrayItem(void *, unsigned int, unsigned int);
int SCSetBtDeviceInfoArray(void *data);

void SCGetBtCmpDevInfoArray(void *a);

int SCSetBtCmpDevInfoArray(void *a);

unsigned int SCGetBtDpdSensibility(void);

unsigned char SCGetWpadMotorMode(void);

void SCSetWpadMotorMode(int p);

unsigned char SCGetWpadSensorBarPosition(void);

unsigned char SCGetWpadSpeakerVolume(void);

int SCSetWpadSpeakerVolume(int a);

signed char SCGetProductArea(void);

signed char SCGetProductGameRegion(void);

void GKI_init_q(int* p);

unsigned short GKI_get_buf_size(int p);

int* GKI_read_mbox(unsigned int n);

void* GKI_dequeue(int* p);

void* GKI_remove_from_queue(int* p, int node);

void* GKI_getfirst(void* p);

int* GKI_getnext(int* p);

unsigned char GKI_queue_is_empty(int p);

void gki_timers_init(void);

unsigned int GKI_get_tick_count(void);

#pragma global_optimizer off
void GKI_stop_timer(int type);
#pragma global_optimizer reset
void GKI_init_timer_list(unsigned int *p);

int GKI_update_timer_list(LHead* h, int n);

void GKI_init(void);

void GKI_shutdown(void);

void GKI_run(void);

#pragma dont_inline on
void GKI_sched_lock(void);

void GKI_sched_unlock(void);
#pragma dont_inline reset

int SCFindU32Item(void *dst, unsigned int id);
void GKI_delay(void);

int GKI_send_event(unsigned int a, unsigned short b);

#pragma dont_inline on
int GKI_get_taskid(void);
#pragma dont_inline reset

void GKI_enable(void);

void GKI_disable(void);

extern int SCReplaceU8Item(int, int);
extern int __SCF1(void*, char*, int);
extern int strcmp(const char*, const char*);
extern char lbl_805573C8[4];
extern char lbl_805573D0[4];
extern unsigned char ProductAreaAndStringTbl[];
extern unsigned char ProductGameRegionAndStringTbl[];
void GKI_exception(void);

int GKI_os_malloc(void);

extern void App_MEMfree();
void GKI_os_free(void);

void hcisu_h2_usb_cback(int a, signed char b);

void hcisu_h2_init(unsigned char a, unsigned char b, unsigned short c);

int hcisu_h2_open(unsigned short *p);

void hcisu_h2_close(void);

int hcisu_h2_send(int a);

int hcisu_h2_handle_event(int a);

int __ntd_get_allocated_mem_size(void);

void uusb_CloseDeviceCB(char a);

int UUSB_WriteBuf(void);

void UUSB_Unregister(void);

void bte_hcisu_task(void);

void bte_hcisu_close(void);

void bta_ci_hci_msg_handler(int a);

void LogMsg(const char *a, ...);

void LogMsg_0(int type, const char *fmt);

void LogMsg_1(const char* fmt);

void LogMsg_2(const char* fmt);

void LogMsg_3(const char* fmt);

void LogMsg_4(const char* fmt);

void LogMsg_5(const char* fmt);

void LogMsg_6(const char* fmt);

void BTUInterruptHandler(void);

void BTA_CleanUp(int a);

void btu_task_init(void);

#pragma push
#pragma optimize_for_size off
#pragma dont_inline on
void btu_start_timer(void* p, short a, int b);
#pragma pop
#pragma dont_inline on
void btu_stop_timer(int value);
#pragma dont_inline reset

#pragma dont_inline on
void bdcpy(unsigned char* dst, const unsigned char* src);
#pragma dont_inline reset

#pragma global_optimizer off
int bdcmp(unsigned char* a, unsigned char* b);
#pragma global_optimizer reset
void bta_sys_rm_register(unsigned int v);

void bta_sys_compress_register(unsigned int v);

void bta_sys_pm_register(unsigned int v);

#pragma optimize_for_size on
#pragma use_lmw_stmw on
void bta_sys_conn_open(int a, int b, int c);

#pragma use_lmw_stmw on
void bta_sys_conn_close(int a, int b, int c);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
void bta_sys_sco_close(int a, int b, int c);

void bta_sys_idle(int a, int b, int c);

void bta_sys_busy(int a, int b, int c);

void bta_sys_init(void);

void bta_sys_timer_update(void);

#pragma dont_inline on
void bta_sys_register(unsigned char idx, int value);
#pragma dont_inline reset

#pragma dont_inline on
void* bta_sys_sendmsg(void* a);
#pragma dont_inline reset

void bta_sys_start_timer(int a, int b, int c);

#pragma dont_inline on
void bta_sys_stop_timer(int value);
#pragma dont_inline reset

void bta_sys_disable(void);
#pragma pop
extern unsigned char appl_trace_level;
void bta_sys_set_trace_level(unsigned char a);

#pragma dont_inline on
void ptim_init(void* p, int a, unsigned char b);
#pragma dont_inline reset
#pragma pop
void* GKI_freebuf(void*);
extern void* GKI_getbuf(int n);
extern void strncpy(void*, const void*, int);
#pragma dont_inline on
void fn_803EBD30(void** p);
#pragma dont_inline reset

void bta_dm_disable(void);

void bta_dm_disable_timer_cback(void);

extern int BTM_SetLocalDeviceName(void *self);
void bta_dm_set_dev_name(void *self);

void bta_dm_set_visibility(unsigned char *p);

void bta_dm_bond(unsigned char* p);

void bta_dm_pin_reply(unsigned char* p);

void bta_dm_auth_reply(unsigned char* p);

void bta_dm_search_start(unsigned char* p);

void bta_dm_search_cancel(void);

void bta_dm_disc_rmt_name(unsigned char* p);

void bta_dm_search_cmpl(void);

void bta_dm_disc_result(unsigned char* self);

void bta_dm_search_result(unsigned char* self);

void bta_dm_search_timer_cback(void);

void bta_dm_free_sdp_db(void);

void bta_dm_queue_search(void* src);

void bta_dm_queue_disc(void* src);

void bta_dm_search_clear_queue(void);

void bta_dm_search_cancel_cmpl(void);

void bta_dm_search_cancel_transac_cmpl(void);

void bta_dm_search_cancel_notify(void);

extern int BTM_InqDbNext(int);
int BTM_IsAclConnectionUp(unsigned char*);
int BTM_SecAddRmtNameNotifyCallback(unsigned int);
void bdcpy(unsigned char*, const unsigned char*);
void bta_dm_find_services(void*);
void* GKI_getbuf(int);
void* bta_sys_sendmsg(void*);
void bta_dm_service_search_remname_cback(int, int, void*);
void bta_dm_discover_next_device(void);

void bta_dm_sdp_callback(short a);

void bta_dm_inq_results_cb(unsigned char* self);

void bta_dm_inq_cmpl_cb(unsigned char* self);

void bta_dm_service_search_remname_cback(int a, int b, void* c);

#pragma push
#pragma optimize_for_size off
#pragma dont_inline on
void bta_dm_remname_cback(unsigned char* a);
extern void strncpy(void*, const void*, int);
void bta_dm_disc_remname_cback(unsigned char* a);
#pragma pop
void bta_dm_cancel_rmt_name(void);

extern unsigned char bta_service_id_to_btm_srv_id_lkup_tbl[];
extern void bdcpy(unsigned char*, const unsigned char*);
int bta_dm_authorize_cback(unsigned char* a, int b, const void* c, int d);

void bta_dm_pinname_cback(unsigned short* a);

int bta_dm_link_key_request_cback(void);

int bta_dm_new_link_key_cback(unsigned char* a, int b, unsigned char* c, unsigned char* d);

int bta_dm_authentication_complete_cback(unsigned char* a, int b, unsigned char* c, int d);

void bta_dm_local_addr_cback(void* a);

extern void bta_dm_signal_strength_timer_cback(int a);
void bta_dm_signal_strength(unsigned char* self);

void bta_dm_acl_change_cback(unsigned char* a, int b, int c, int e, unsigned char d);

void bta_dm_disable_conn_down_timer_cback(void);

#pragma global_optimizer off
void bta_dm_rssi_cback(unsigned char* self);

void bta_dm_link_quality_cback(unsigned char* self);

extern unsigned char bta_dm_compress_srvcs[];
extern char lbl_804C9114[];
extern int bdcmp(unsigned char*, unsigned char*);
extern int bta_dm_co_get_compress_memory();
#pragma dont_inline on
int bta_dm_l2cap_server_compress_cback(unsigned char* a, int b, int c);
#pragma dont_inline reset
void bta_dm_keep_acl(unsigned char* self);

void bta_dm_immediate_disable(void);
void bta_dm_immediate_disable(void);

#pragma global_optimizer reset
void bta_dm_reset_complete(void);

void bta_dm_send_hci_reset(void);

int BTA_EnableBluetooth(int a);

void BTA_DisableBluetooth(void);

int BTA_DmIsDeviceUp(void);

void BTA_DmSetDeviceName(void* src);

void BTA_DmSetVisibility(unsigned char a, unsigned char b);

void BTA_DmSearch(void* src, int a, int b);

void BTA_DmSearchCancel(void);

void BTA_DmPinReply(unsigned char* a, int b, unsigned int c, void* d);

#pragma dont_inline on
unsigned char BTA_DmRemoveDevice(void* a);
#pragma dont_inline reset
void BTA_DmSendHciReset(void);

int bta_dm_sm_execute(unsigned short* p);

extern unsigned char *bta_dm_search_st_tbl[];
extern void (*bta_dm_search_action[])(unsigned short *);
int bta_dm_search_sm_execute(unsigned short *p);

#pragma dont_inline on
void bta_dm_init_pm(void)
{
    memset(bta_dm_conn_srvcs, 0, 0x2e);
    if (lbl_805573F0[1] != 0) {
        bta_sys_pm_register((unsigned int)bta_dm_pm_cback);
        BTM_PmRegister(3, bta_dm_cb + 0x95, bta_dm_pm_btm_cback);
    }
}
#pragma dont_inline reset
void bta_dm_disable_pm(void)
{
    BTM_PmRegister(4, bta_dm_cb + 0x95, 0);
}

void bta_dm_pm_btm_cback(unsigned char* a, unsigned char b, unsigned short c, unsigned char d)
{
    unsigned char* p = (unsigned char*)GKI_getbuf(0x14);
    if (p) {
        unsigned char* q = p + 8;
        *(unsigned short*)p = 0x109;
        p[0xe] = b;
        *(unsigned short*)(p + 0x10) = c;
        p[0x12] = d;
        bdcpy(q, a);
        bta_sys_sendmsg(p);
    }
}

void bta_dm_pm_timer(unsigned char* p)
{
    bta_dm_pm_set_mode(p + 8, 1);
}

void bta_hh_disc_cmpl(void) {
    unsigned char buf[8];
    unsigned char i;
    buf[0] = 0;
    if (HID_HostDeregister() != 0) {
        buf[0] = 6;
    }
    for (i = 0; i < 0x10; i++) {
        fn_803EBD30((void**)(bta_hh_cb + i * 0x20 + 0x14));
    }
    fn_803EBD30((void**)(bta_hh_cb + 0x228));
    (*(void (**)(int, void*))(bta_hh_cb + 0x224))(1, buf);
    memset(bta_hh_cb, 0, 0x230);
}

void bta_hh_api_disc_act(unsigned char* self, unsigned short* o) {
    unsigned char buf[8];
    unsigned char v;
    if (o != 0) {
        v = (unsigned char)o[3];
    } else {
        v = self[0x16];
    }
    buf[1] = v;
    buf[0] = 6;
    if (HID_HostCloseDev((unsigned int)v) != 0) {
        (*(void (**)(int, void*))(bta_hh_cb + 0x224))(3, buf);
    }
}

#pragma global_optimizer off
void bta_hh_open_act(unsigned char* self, unsigned short* o) {
    unsigned char buf[16];
    unsigned int v;
    if (o != 0) {
        v = o[3] & 0xff;
    } else {
        v = self[0x16];
    }
    if (appl_trace_level >= 4) {
        ((void (*)(int, void*, unsigned int))LogMsg_1)(0x503, lbl_804C9354, v);
    }
    if (self[0x15] != 0) {
        bta_hh_sm_execute(self, 0x170b, o);
    } else {
        self[0x19] = 1;
        memset(buf, 0, 0x10);
        bdcpy(buf + 8, self + 8);
        bta_hh_start_sdp(self, buf);
    }
}
#pragma global_optimizer reset
void bta_hh_data_act(unsigned char* a, unsigned char* b) {
    unsigned char* d = *(unsigned char**)(b + 0xc);
    bta_hh_co_data(*(unsigned short*)(b + 6) & 0xff, d + *(unsigned short*)(d + 4) + 8, *(unsigned short*)(d + 2), a[0x1b], a[0x13], a[0x15]);
    fn_803EBD30((void**)&d);
}

void bta_hh_get_dscp_act(int a) {
    (*(void (**)(int, int))(bta_hh_cb + 0x224))(10, a);
}

void BTA_HhEnable(unsigned char a, int b) {
    unsigned char* p;
    GKI_sched_lock();
    bta_sys_register(0x17, (int)&bta_hh_reg);
    GKI_sched_unlock();
    p = GKI_getbuf(0x34);
    if (p != 0) {
        memset(p, 0, 0x34);
        *(short*)p = 0x170c;
        *(int*)(p + 0x30) = b;
        p[8] = a;
        bta_sys_sendmsg(p);
    }
}

void BTA_HhDisable(void)
{
    unsigned short* p = (unsigned short*)GKI_getbuf(8);
    if (p != 0) {
        *p = 0x170d;
        bta_sys_sendmsg(p);
    }
}

#pragma peephole off
void BTA_HhClose(unsigned short a)
{
    unsigned short* p = (unsigned short*)GKI_getbuf(8);
    if (p != 0) {
        memset(p, 0, 8);
        *p = 0x1701;
        p[3] = a;
        bta_sys_sendmsg(p);
    }
}
#pragma peephole reset
void BTA_HhOpen(unsigned char* src, unsigned char a, unsigned char b)
{
    unsigned char* p = (unsigned char*)GKI_getbuf(0x10);
    if (p != 0) {
        memset(p, 0, 0x10);
        *(unsigned short*)p = 0x1700;
        *(unsigned short*)(p + 6) = 0xff;
        p[0xe] = b;
        p[0xf] = a;
        bdcpy(p + 8, src);
        bta_sys_sendmsg(p);
    } else {
        if (appl_trace_level >= 1) {
            ((void (*)(int, void*))LogMsg_0)(0x500, lbl_804C9708);
        }
    }
}
#pragma global_optimizer reset
void BTA_HhSendData(unsigned short a, int b)
{
    unsigned short* p = (unsigned short*)GKI_getbuf(0x14);
    if (p != 0) {
        memset(p, 0, 0x14);
        p[0] = 0x1708;
        p[3] = a;
        ((unsigned char*)p)[8] = 10;
        p[6] = 0;
        ((unsigned char*)p)[9] = 2;
        *(int*)(p + 8) = b;
        ((unsigned char*)p)[0xa] = 0;
        bta_sys_sendmsg(p);
    }
}

#pragma peephole off
void BTA_HhAddDev(unsigned char* a, unsigned short b, unsigned char c, unsigned char d, void* e)
{
    unsigned short* p = (unsigned short*)GKI_getbuf(0x1c);
    if (p != 0) {
        memset(p, 0, 0x1c);
        p[0] = 0x170a;
        p[8] = 0xb;
        p[3] = 0xff;
        p[7] = b;
        ((unsigned char*)p)[0x12] = c;
        ((unsigned char*)p)[0x13] = d;
        memcpy((unsigned char*)p + 0x14, e, 8);
        bdcpy((unsigned char*)p + 8, a);
        bta_sys_sendmsg(p);
    }
}
#pragma peephole reset
void BTA_HhRemoveDev(unsigned short a)
{
    unsigned short* p = (unsigned short*)GKI_getbuf(0x1c);
    if (p != 0) {
        unsigned short v8;
        memset(p, 0, 0x1c);
        v8 = 0xc;
        p[0] = 0x170a;
        p[8] = v8;
        p[3] = a;
        bta_sys_sendmsg(p);
    }
}

extern void* GKI_getbuf(int);
extern void* bta_sys_sendmsg(void*);
extern unsigned char lbl_804C9738[];
extern void fn_803EBD30(void**);
void bta_hh_clean_up_kdev(unsigned char* p) {
    unsigned char v;
    if (p[0x16] != 0xff)
        (bta_hh_cb + p[0x16])[0x214] = 0x10;
    v = p[0x12];
    fn_803EBD30((void**)(p + 4));
    memset(p, 0, 0x20);
    p[0x12] = v;
    p[0x1c] = 1;
    p[0x16] = 0xff;
}

void bta_hh_add_device_to_list(void* obj, unsigned char a1, unsigned short a2, unsigned char* a3, unsigned int a4, unsigned char a5)
{
    extern unsigned char lbl_804C9A9C[];
    extern void* GKI_getbuf(int);
    extern void fn_803EBD30(void**);
    unsigned char* o = (unsigned char*)obj;
    int has;
    if (appl_trace_level >= 5) {
        ((void (*)(int, void*, unsigned int))LogMsg_1)(0x504, lbl_804C9A9C, a4);
    }
    o[0x16] = a1;
    has = (a3 != 0);
    o[0x18] = 1;
    *(unsigned short*)(o + 0xe) = a2;
    o[0x13] = a4;
    o[0x15] = a5;
    if (has) {
        fn_803EBD30((void**)(o + 4));
        if (*(unsigned short*)a3 != 0) {
            *(void**)(o + 4) = GKI_getbuf(*(unsigned short*)a3);
            if (*(void**)(o + 4) != 0) {
                *(unsigned short*)o = *(unsigned short*)a3;
                memcpy(*(void**)(o + 4), *(void**)(a3 + 4), *(unsigned short*)a3);
            }
        }
    }
}

int bta_hh_tod_spt(unsigned char* obj, unsigned int id)
{
    extern unsigned char* lbl_80557408;
    unsigned char* base = lbl_80557408;
    unsigned char i;
    unsigned int key = (id >> 2) & 0x3f;
    for (i = 0; i < base[0]; i++) {
        if (key == *(unsigned char*)(*(unsigned char**)(lbl_80557408 + 4) + i * 2)) {
            obj[0x15] = *(unsigned char*)(*(unsigned char**)(lbl_80557408 + 4) + i * 2 + 1);
            return 1;
        }
    }
    return 0;
}

extern char lbl_804C9A18[];
void bta_hh_trace_dev_db(void)
{
    unsigned int i;
    char *s = lbl_804C9A18;
    if (appl_trace_level >= 5)
        ((void (*)(int, const char *))LogMsg_0)(0x504, s + 0x1e4);
    for (i = 0; i < 0x10; i++) {
        if (appl_trace_level >= 5)
            ((void (*)(int, const char *, unsigned int, unsigned int, unsigned int))LogMsg_3)(0x504, s + 0x220, i, bta_hh_cb[i * 0x20 + 0x28], bta_hh_cb[i * 0x20 + 0x26]);
        if (appl_trace_level >= 5)
            ((void (*)(int, const char *, unsigned int, unsigned int, unsigned int, unsigned int))LogMsg_4)(0x504, s + 0x244, *(unsigned short *)(bta_hh_cb + i * 0x20 + 0x1e), bta_hh_cb[i * 0x20 + 0x2c], bta_hh_cb[i * 0x20 + 0x23], bta_hh_cb[i * 0x20 + 0x22]);
    }
    if (appl_trace_level >= 5)
        ((void (*)(int, const char *))LogMsg_0)(0x504, s + 0x280);
}

#pragma optimize_for_size off
#pragma dont_inline on
void btm_acl_init(void)
{
    *(unsigned short*)(btm_cb + 0x4c6) = 0x7d00;
    btm_cb[0x27bf] = 0xff;
}
#pragma dont_inline reset

unsigned int btm_handle_to_acl_index(unsigned int id)
{
    S80544C58Entry *e = (S80544C58Entry *)btm_cb + 0;
    unsigned int r = 0;
    e = (S80544C58Entry *)(btm_cb + 0x34);
    if (e[0].enabled) {
        if (e[0].id == id) goto done;
    }
    r = 1;
    if (e[1].enabled) {
        if (e[1].id == id) goto done;
    }
    r = 2;
    if (e[2].enabled) {
        if (e[2].id == id) goto done;
    }
    r = 3;
    if (e[3].enabled) {
        if (e[3].id == id) goto done;
    }
    r = 4;
done:
    return r;
}

void btm_acl_removed(void* key)
{
    unsigned int i;
    unsigned char* p = btm_cb + 0x34;
    unsigned char* found;
    void (*cb)(void*, int, int, int, int);

    for (i = 0; i < 4; i++, p += 0x11c) {
        if (p[0x119] != 0 && memcmp(p + 8, key, 6) == 0) {
            found = p;
            goto done;
        }
    }
    found = 0;
done:
    if (found != 0) {
        found[0x119] = 0;
        cb = *(void (**)(void*, int, int, int, int))(btm_cb + 0x4c8);
        if (cb != 0)
            cb(key, 0, 0, 0, 0);
    }
}

#pragma dont_inline on
void btm_acl_device_down(void)
{
    S80544C58Entry *e = (S80544C58Entry *)(btm_cb + 0x34);
    unsigned int i;
    for (i = 0; i < 4; i++, e++) {
        if (e->enabled) {
            l2c_link_hci_disc_comp(e->id, 3);
        }
    }
}
#pragma dont_inline reset

void BTM_SetDefaultLinkPolicy(unsigned short v) {
    G80544C58->slots[4].unk54 = v;
}

#pragma optimize_for_size on
void btm_read_remote_version_complete(unsigned char *p)
{
    S80544C58Entry *e = (S80544C58Entry *)(btm_cb + 0x34);
    unsigned short id;
    int i;
    if (p[0] != 0) return;
    id = (unsigned short)(p[1] + (p[2] << 8));
    for (i = 0; i < 4; i++, e++) {
        if (e->enabled && e->id == id) {
            e->b118 = p[3];
            e->w10a = (unsigned short)(p[4] + (p[5] << 8));
            e->w10c = (unsigned short)(p[6] + (p[7] << 8));
            return;
        }
    }
}
#pragma optimize_for_size reset
extern unsigned char btsnd_hcic_disconnect(unsigned short, int);
extern void BTM_DeleteStoredLinkKey(void*, int);
void BTM_SetDefaultLinkSuperTout(unsigned short v)
{
    *(unsigned short*)(btm_cb + 0x4c6) = v;
}

extern unsigned char lbl_804C9EB8[];
int BTM_IsAclConnectionUp(unsigned char* p)
{
    unsigned char* f;
    unsigned char* e;
    unsigned int i;
    f = 0;
    if (btm_cb[0x27c0] >= 3) {
        ((void (*)(int, void*, int, int, int, int, int, int))LogMsg_6)(0xd0002, lbl_804C9EB8,
            p[0], p[1], p[2], p[3], p[4], p[5]);
    }
    e = btm_cb + 0x34;
    for (i = 0; i < 4; i++) {
        if (e[0x119] != 0 && memcmp(e + 8, p, 6) == 0) {
            f = e;
            break;
        }
        e += 0x11c;
    }
    if (f != 0) {
        return 1;
    }
    return 0;
}

unsigned short BTM_GetNumAclLinks(void)
{
    unsigned char* p = btm_cb;
    unsigned short n = 0;

    if (p[0x14d] != 0) n = 1;
    if (p[0x269] != 0) n = n + 1;
    if (p[0x385] != 0) n = n + 1;
    if (p[0x4a1] != 0) n = n + 1;
    return n;
}

unsigned char btm_get_acl_disc_reason_code(void)
{
    return btm_cb[0x27bf];
}

unsigned short BTM_GetHCIConnHandle(void* key)
{
    unsigned int i;
    unsigned char* p = btm_cb + 0x34;
    unsigned char* q;
    unsigned short r;

    for (i = 0; i < 4; i++, p += 0x11c) {
        if (p[0x119] != 0 && memcmp(p + 8, key, 6) == 0) {
            q = p;
            goto found;
        }
    }
    q = 0;
found:
    if (q != 0)
        r = *(unsigned short*)q;
    else
        r = 0xffff;
    return r;
}

void btm_process_clk_off_comp_evt(unsigned int id, unsigned short v)
{
    S80544C58Entry *e = (S80544C58Entry *)(btm_cb + 0x34);
    unsigned int i = 0;
    if (e[0].enabled) {
        if (e[0].id == id) goto found;
    }
    i = 1;
    if (e[1].enabled) {
        if (e[1].id == id) goto found;
    }
    i = 2;
    if (e[2].enabled) {
        if (e[2].id == id) goto found;
    }
    i = 3;
    if (e[3].enabled) {
        if (e[3].id == id) goto found;
    }
    i = 4;
found:
    if (i >= 4) return;
    G80544C58->slots[i].unk3a = v;
}

void btm_acl_timeout(P80544C58* p) {
    if (p->unk10 == 4) {
        Msg80544C58 m;
        void (*cb)(void*) = G80544C58->cb;
        m.b0 = 10;
        m.w8 = 0;
        G80544C58->cb = 0;
        if (cb != 0) cb(&m);
    }
}

int BTM_AclRegisterForChanges(int v) {
    if (v == 0) {
        G80544C58->slots[4].unk58 = 0;
    } else {
        if (G80544C58->slots[4].unk58 != 0) return 2;
        G80544C58->slots[4].unk58 = v;
    }
    return 0;
}

extern void btu_stop_timer(int);
extern unsigned char lbl_804C9F5C[];
void btm_qos_setup_complete(signed char a, short b, unsigned char *p)
{
    unsigned char buf[0x1c];
    void (*cb)(unsigned char *);
    cb = *(void (**)(unsigned char *))(btm_cb + 0x618);
    btu_stop_timer((int)(btm_cb + 0x600));
    *(void (**)(unsigned char *))(btm_cb + 0x618) = 0;
    if (cb != 0) {
        *(signed char *)(buf + 0x1a) = a;
        *(short *)(buf + 0x18) = b;
        if (p != 0) {
            buf[0] = p[0];
            buf[1] = p[1];
            *(int *)(buf + 4) = *(int *)(p + 4);
            *(int *)(buf + 0xc) = *(int *)(p + 0xc);
            *(int *)(buf + 0x10) = *(int *)(p + 0x10);
            *(int *)(buf + 0x14) = *(int *)(p + 0x14);
        }
        if (btm_cb[0x27c0] >= 5) {
            ((void (*)(int, unsigned char*, int))LogMsg_1)(0xd0004, lbl_804C9F5C, *(int *)(p + 0x14));
        }
        cb(buf);
    }
}

int btm_remove_acl(void* key)
{
    unsigned int i;
    unsigned char* e = btm_cb + 0x34;
    unsigned char* found;
    unsigned short id;

    for (i = 0; i < 4; i++, e += 0x11c) {
        if (e[0x119] != 0 && memcmp(e + 8, key, 6) == 0) {
            found = e;
            goto done;
        }
    }
    found = 0;
done:
    if (found != 0)
        id = *(unsigned short*)found;
    else
        id = 0xffff;
    if (btsnd_hcic_disconnect(id, 0x13) == 0)
        return 3;
    return 0;
}

int BTM_SecDeleteDevice(void* key)
{
    int i;
    unsigned char* e = btm_cb + 0x1f30;
    unsigned char* found;

    for (i = 0; i < 0x10; i++, e += 0x88) {
        if ((e[0x76] & 0x80) != 0 && memcmp(e + 0x1c, key, 6) == 0) {
            found = e;
            goto done;
        }
    }
    found = 0;
done:
    if (found == 0)
        return 0;
    found[0x76] = 0;
    BTM_DeleteStoredLinkKey(key, 0);
    return 1;
}

int BTM_SecReadDevName(void *key)
{
    int i;
    unsigned char *e;
    unsigned char *found;
    int result = 0;

    e = btm_cb + 0x1f30;
    for (i = 0; i < 0x10; i++) {
        if ((e[0x76] & 0x80) != 0 && memcmp(e + 0x1c, key, 6) == 0) {
            found = e;
            goto done;
        }
        e += 0x88;
    }
    found = 0;
done:
    if (found != 0)
        result = (int)(found + 0x35);
    return result;
}

#pragma dont_inline on
unsigned char* btm_find_dev_by_handle(unsigned int id)
{
    int i;
    unsigned char* p = btm_cb + 0x1f30;
    for (i = 0; i < 16; i++, p += 0x88) {
        if ((p[0x76] & 0x80) && *(unsigned short*)(p + 0x18) == id)
            return p;
    }
    return 0;
}

unsigned char* btm_find_dev(void* key)
{
    unsigned char* p = btm_cb + 0x1f30;
    int i;
    for (i = 0; i < 16; i++, p += 0x88) {
        if ((p[0x76] & 0x80) && memcmp(p + 0x1c, key, 6) == 0)
            return p;
    }
    return 0;
}

void btm_dev_init(void)
{
    memcpy(btm_cb + 0x648, &lbl_80557438, 3);
    *(unsigned short*)(btm_cb + 0x64c) = 0x1400;
    *(int*)(btm_cb + 0x584) = 1;
    *(int*)(btm_cb + 0x5a0) = 2;
    *(int*)(btm_cb + 0x5bc) = 4;
    *(unsigned short*)(btm_cb + 0x654) = 0xcc18;
    *(unsigned short*)(btm_cb + 0x656) = 0x3f;
    btm_cb[0x27bd] = 0xff;
    btm_cb[0x27be] = 0xff;
    btm_cb[0x64e] = 0;
    btm_cb[0x64f] = 5;
    btu_start_timer(btm_cb + 0x574, 1, 4);
    btsnd_hcic_reset();
}

void btm_db_reset(void)
{
    unsigned char buf[8];
    void (*cb)(void *);
    buf[0] = 0xc;
    btm_inq_db_reset();
    btm_discovery_db_reset();
    cb = *(void (**)(void *))(btm_cb + 0x5a8);
    if (cb != 0) {
        *(void (**)(void *))(btm_cb + 0x5a8) = 0;
        if (cb != 0) cb(0);
    }
    cb = *(void (**)(void *))(btm_cb + 0x5c4);
    if (cb != 0) {
        *(void (**)(void *))(btm_cb + 0x5c4) = 0;
        if (cb != 0) cb(buf);
    }
    cb = *(void (**)(void *))(btm_cb + 0x5e0);
    if (cb != 0) {
        *(void (**)(void *))(btm_cb + 0x5e0) = 0;
        if (cb != 0) cb(buf);
    }
}

void BTM_DeviceReset(unsigned int a)
{
    unsigned char *p = btm_cb;
    void (*cb)(int);
    unsigned int v = *(unsigned int *)(p + 0x58c);
    if (v == 0 || v == a) {
        btm_acl_device_down();
        btm_db_reset();
        p = btm_cb;
        *(unsigned int *)(p + 0x58c) = a;
        p[0x64e] = 0;
        p[0x64f] = 5;
        btu_start_timer(p + 0x574, 1, 4);
        btsnd_hcic_reset();
        cb = *(void (**)(int))(p + 0x568);
        if (cb != 0) {
            cb(1);
        }
    }
}

void BTM_SendHciReset(void (*a)(void))
{
    unsigned char *p = btm_cb;
    void (*cb)(int);
    void (*v)(void) = *(void (**)(void))(p + 0x58c);
    if (v == 0 || v == a || *(void (**)(void))(p + 0x620) == a) {
        btm_acl_device_down();
        btm_db_reset();
        p = btm_cb;
        *(void (**)(void))(p + 0x620) = a;
        p[0x64e] = 0;
        p[0x64f] = 5;
        btu_start_timer(p + 0x574, 1, 4);
        btsnd_hcic_reset();
        cb = *(void (**)(int))(p + 0x568);
        if (cb != 0) {
            cb(1);
        }
    }
}

#pragma dont_inline on
int BTM_IsDeviceUp(void)
{
    return (unsigned char)(btm_cb[0x64e] == 5);
}
#pragma dont_inline reset

#pragma global_optimizer off
void btm_read_local_version_complete(unsigned char* p)
{
    if (p[0] == 0) {
        btm_cb[0x636] = p[1];
        *(unsigned short*)(btm_cb + 0x638) = p[2] + (p[3] << 8);
        btm_cb[0x63a] = p[4];
        *(unsigned short*)(btm_cb + 0x63c) = p[5] + (p[6] << 8);
        *(unsigned short*)(btm_cb + 0x63e) = p[7] + (p[8] << 8);
        btm_cb[0x64e] = 4;
        btm_cb[0x64f] = 4;
    } else {
        btm_cb[0x64f] = 4;
        btm_cb[0x64e] = 4;
        btu_start_timer(btm_cb + 0x574, 1, 1);
        btsnd_hcic_reset();
        return;
    }
    btu_start_timer(btm_cb + 0x574, 1, 1);
    btsnd_hcic_read_local_features();
}
#pragma global_optimizer reset
int BTM_SetLocalDeviceName(void* p)
{
    if (p == 0)
        return 5;
    {
        void* r;
        unsigned char* b = btm_cb;
        if (b[0x64e] <= 1)
            return 0xc;
        r = GKI_getpoolbuf(2);
        if (r != 0) {
            if ((void*)b != p) {
                memset(b, 0, 0x20);
                strncpy(b, p, 0x1f);
            }
            btsnd_hcic_change_name(r, b);
            return 1;
        }
        return 3;
    }
}

#pragma dont_inline reset
void btm_read_local_name_complete(unsigned char* self)
{
    void (*cb)(void*) = *(void (**)(void*))(btm_cb + 0x5a8);
    btu_stop_timer((int)(btm_cb + 0x590));
    *(void**)(btm_cb + 0x5a8) = 0;
    if (cb != 0) {
        if (self[0] == 0) {
            cb(self + 1);
        } else {
            cb(0);
        }
    }
}
#pragma global_optimizer reset
#pragma dont_inline reset
int BTM_ReadLocalDeviceAddr(void (*cb)(void*))
{
    if (cb != 0) {
        cb(btm_cb + 0x630);
    }
    return 0;
}

void btm_read_local_addr_complete(unsigned char* p)
{
    if (p[0] != 0)
        return;
    btm_cb[0x635] = p[1];
    btm_cb[0x634] = p[2];
    btm_cb[0x633] = p[3];
    btm_cb[0x632] = p[4];
    btm_cb[0x631] = p[5];
    btm_cb[0x630] = p[6];
}

int BTM_ReadLocalVersion(unsigned short* p)
{
    unsigned char* b = btm_cb;
    unsigned short x, y;
    if (b[0x64e] < 4)
        return 0xc;
    x = *(unsigned short*)(b + 0x636);
    y = *(unsigned short*)(b + 0x638);
    p[0] = x;
    p[1] = y;
    x = *(unsigned short*)(b + 0x63a);
    y = *(unsigned short*)(b + 0x63c);
    p[2] = x;
    p[3] = y;
    p[4] = *(unsigned short*)(b + 0x63e);
    return 0;
}

int BTM_SetDeviceClass(void* p)
{
    unsigned char* b = btm_cb;
    int ret;
    void* r;
    memcpy(b + 0x648, p, 3);
    if (b[0x64e] <= 1) {
        ret = 0xc;
    } else {
        r = GKI_getpoolbuf(2);
        if (r != 0) {
            btsnd_hcic_write_dev_class(r, p);
            ret = 0;
        } else {
            ret = 3;
        }
    }
    return ret;
}

void *BTM_ReadDeviceClass(void)
{
    return btm_cb + 0x648;
}

unsigned char* BTM_ReadLocalFeatures(void)
{
    return btm_cb + 0x640;
}

int BTM_RegisterForDeviceStatusNotif(int v)
{
    int old = *(int*)(btm_cb + 0x568);
    *(int*)(btm_cb + 0x568) = v;
    return old;
}

void btm_vsc_complete(void* src, short a, unsigned long n)
{
    unsigned char buf[0x110];
    unsigned char* d = buf + 4;
    void (*cb)(void*) = *(void (**)(void*))(btm_cb + 0x61c);
    btm_cb[0x650] = 0;
    *(void**)(btm_cb + 0x61c) = 0;
    if (cb != 0) {
        *(short*)(buf + 0) = a;
        *(short*)(buf + 2) = n;
        memcpy(d, src, n);
        cb(buf);
    }
}

int BTM_RegisterForVSEvents(int v)
{
    if (*(int*)(btm_cb + 0x56c) != 0 && v != 0)
        return 2;
    *(int*)(btm_cb + 0x56c) = v;
    return 0;
}

void btm_vendor_specific_evt(void* a, void* b)
{
    unsigned char* g = btm_cb;
    void (*cb)(void*, void*);
    if (*(unsigned short*)(g + 0x63c) != 0x12 && g[0x27c0] >= 4) {
        ((void (*)(int, void*))LogMsg_0)(0xd0003, lbl_804CA218);
    }
    *(int*)(g + 0x61c) = 0;
    g[0x650] = 0;
    cb = *(void (**)(void*, void*))(g + 0x56c);
    if (cb) cb(b, a);
}

int BTM_WritePageTimeout(int n)
{
    void* r;
    int ret;
    if (btm_cb[0x27c0] >= 4) {
        ((void (*)(int, void*, int))LogMsg_1)(0xd0003, lbl_804CA258, n);
    }
    *(short*)(btm_cb + 0x64c) = (n * 0x271) / 1000;
    r = GKI_getpoolbuf(2);
    if (r != 0) {
        btsnd_hcic_write_page_tout(r, n);
        ret = 0;
    } else {
        ret = 3;
    }
    return ret;
}

extern unsigned char lbl_804CA2C8[];
extern unsigned char lbl_804CA2F4[];
extern const char *lbl_80557444[];
extern const char *lbl_8055743C[];
extern void btsnd_hcic_write_stored_key(void*, unsigned int, int, int);
int BTM_WriteStoredLinkKey(unsigned int mode, int arg, int flags, void (*callback)(void*))
{
    unsigned char *g = btm_cb;
    void *msg;
    int result;
    if (*(void (**)(void*))(g + 0x570) != 0)
        return 2;
    if (g[0x27c0] >= 4)
        ((void (*)(int, void*, unsigned int))LogMsg_1)(0xd0003, lbl_804CA2F4, mode);
    if (mode > 11)
        mode = 11;
    msg = GKI_getpoolbuf(2);
    if (msg != 0) {
        *(void (**)(void*))(btm_cb + 0x570) = callback;
        btsnd_hcic_write_stored_key(msg, mode, arg, flags);
        result = 0;
    } else {
        result = 3;
    }
    return result;
}

extern char lbl_804CA320[];
extern const char *lbl_80557444[];
extern const char *lbl_8055743C[];
extern void LogMsg_1(const char *);
extern int btsnd_hcic_delete_stored_key(unsigned char *, unsigned char);
void BTM_DeleteStoredLinkKey(void *pv, int flag)
{
    unsigned char buf[24];
    unsigned char *p = pv;
    int useDefault = 0;

    if (*(int *)(btm_cb + 0x570) != 0) {
        return;
    }
    if (p == 0) {
        useDefault = 1;
        p = buf;
    }
    if (*(unsigned char *)(btm_cb + 0x27c0) >= 4) {
        ((void (*)(int, char *, const char *))LogMsg_1)(0xd0003, lbl_804CA320,
                    useDefault ? lbl_8055743C[0] : lbl_80557444[0]);
    }
    *(int *)(btm_cb + 0x570) = flag;
    btsnd_hcic_delete_stored_key(p, useDefault);
}

void btm_read_stored_link_key_complete(unsigned char* p)
{
    unsigned char buf[8];
    void (*cb)(void*) = *(void (**)(void*))(btm_cb + 0x570);
    *(void**)(btm_cb + 0x570) = 0;
    if (cb) {
        buf[0] = 2;
        buf[1] = p[0];
        *(unsigned short*)(buf + 2) = p[1] + p[2] * 0x100;
        *(unsigned short*)(buf + 4) = p[3] + p[4] * 0x100;
        cb(buf);
    }
}

void btm_write_stored_link_key_complete(unsigned char* p) {
    void (*cb)(void*) = *(void (**)(void*))(btm_cb + 0x570);
    unsigned char buf[4];
    *(void**)(btm_cb + 0x570) = 0;
    if (cb != 0) {
        buf[0] = 3;
        buf[1] = p[0];
        buf[2] = p[1];
        cb(buf);
    }
}

void btm_delete_stored_link_key_complete(unsigned char* p) {
    void (*cb)(void*) = *(void (**)(void*))(btm_cb + 0x570);
    unsigned char buf[4];
    *(void**)(btm_cb + 0x570) = 0;
    if (cb != 0) {
        buf[0] = 4;
        buf[1] = p[0];
        *(unsigned short*)(buf + 2) = p[1] + p[2] * 0x100;
        cb(buf);
    }
}

void btm_report_device_status(void* a) {
    void (*cb)(void*) = *(void (**)(void*))(btm_cb + 0x568);
    if (cb != 0) {
        cb(a);
    }
}

void btm_discovery_db_init(void)
{
    unsigned char* g = btm_cb;
    *(unsigned char**)(g + 0x1678) = g + 0x6d4;
    memset(g + 0x658, 0, 0x1020);
    *(short*)(g + 0x670) = 1;
    *(short*)(g + 0x674) = 2;
    *(short*)(g + 0x678) = 0x1002;
    SDP_InitDiscoveryDb(*(void**)(g + 0x1678), 4000, 1, g + 0x674, 0, 0);
}

void btm_discovery_db_reset(void)
{
    void (*cb)(int);
    unsigned char* g = btm_cb;
    btu_stop_timer((int)(g + 0x658));
    if (g[0x1674] != 0) {
        cb = *(void (**)(int))(g + 0x6d0);
        g[0x1674] = 0;
        *(void**)(g + 0x6d0) = 0;
        if (cb != 0) {
            cb(0);
        }
    }
    btm_discovery_db_init();
}

void btm_discovery_timeout(void)
{
}

int BTM_SetInquiryScanType(int a)
{
    void* r;
    if (a == 0) goto handle;
    if ((unsigned int)a == 1) goto handle;
    return 5;
handle:
    if ((btm_cb[0x643] & 0x10) == 0) return 4;
    if ((unsigned int)a != *(unsigned short*)(btm_cb + 0x16a4)) {
        if ((unsigned char)BTM_IsDeviceUp() != 0) {
            r = GKI_getpoolbuf(2);
            if (r != 0) {
                btsnd_hcic_write_inqscan_type(r, a & 0xff);
                *(unsigned short*)(btm_cb + 0x16a4) = a;
            } else {
                return 3;
            }
        } else {
            return 6;
        }
    }
    return 0;
}

int BTM_SetPageScanType(int n)
{
    void* r;
    if (n == 0) goto handle;
    if ((unsigned int)n == 1) goto handle;
    return 5;
handle:
    if ((btm_cb[0x643] & 0x20) == 0) return 4;
    if ((unsigned int)n != *(unsigned short*)(btm_cb + 0x16a6)) {
        if ((unsigned char)BTM_IsDeviceUp() != 0) {
            r = GKI_getpoolbuf(2);
            if (r != 0) {
                btsnd_hcic_write_pagescan_type(r, n & 0xff);
                *(unsigned short*)(btm_cb + 0x16a6) = n;
            } else {
                return 3;
            }
        } else {
            return 6;
        }
    }
    return 0;
}

int BTM_SetInquiryMode(int n)
{
    void* r;
    if (n != 0 && n != 1u) return 5;
    if ((btm_cb[0x643] & 0x40) == 0) return 4;
    if ((unsigned char)BTM_IsDeviceUp() == 0) return 6;
    r = GKI_getpoolbuf(2);
    if (r != 0) {
        btsnd_hcic_write_inquiry_mode(r, n);
    } else {
        return 3;
    }
    return 0;
}

#pragma dont_inline on
int BTM_IsInquiryActive(void)
{
    return btm_cb[0x1848];
}

int BTM_CancelRemoteDeviceName(void)
{
    unsigned char* g = btm_cb;
    if (g[0x27c0] >= 3) {
        ((void (*)(int, void*))LogMsg_0)(0xd0002, lbl_804CA49C);
    }
    if ((g[0x16ae] & 1) != 0) {
        return (unsigned char)btsnd_hcic_rmt_name_req_cancel(g + 0x16a8) != 0 ? 1 : 3;
    }
    return 6;
}

int BTM_IsAclConnectionUp(unsigned char* p);
unsigned char* BTM_InqDbRead(unsigned char* p)
{
    unsigned int i;
    unsigned char* e = btm_cb + 0x16e4;
    if (btm_cb[0x27c0] >= 3) {
        ((void (*)(int, void*, int, int, int, int, int, int))LogMsg_6)(0xd0002, lbl_804CA4BC,
            p[0], p[1], p[2], p[3], p[4], p[5]);
    }
    for (i = 0; i < 12; i++) {
        if (e[0x1a] != 0 && memcmp(e + 0xa, p, 6) == 0) {
            return e + 8;
        }
        e += 0x1c;
    }
    return 0;
}

#pragma opt_propagation off
unsigned char* BTM_InqDbFirst(void) {
    unsigned char* e = btm_cb + 0x16e4;
    unsigned char i;
    for (i = 0; i < 12; i++) {
        if (e[0x1a] != 0) return e + 8;
        e += 0x1c;
    }
    return 0;
}
#pragma opt_propagation reset

#pragma dont_inline on
void btm_inq_db_init(void) {
}

int btm_inq_find_bdaddr(unsigned char *key)
{
    unsigned char *b = btm_cb;
    void *base = *(void **)(b + 0x16dc);
    unsigned short n;
    unsigned char *p;
    unsigned short i;

    if ((b[0x1848] & 4) || base == 0)
        return 0;
    n = *(unsigned short *)(b + 0x16e0);
    p = base;
    for (i = 0; i < n; i++, p += 0xc) {
        if (memcmp(p + 4, key, 6) == 0 && *(unsigned int *)p == *(unsigned int *)(b + 0x16c0))
            return 1;
    }
    if (i < *(unsigned short *)(b + 0x16e2)) {
        *(unsigned int *)p = *(unsigned int *)(b + 0x16c0);
        memcpy(p + 4, key, 6);
        (*(unsigned short *)(b + 0x16e0))++;
    }
    return 0;
}

#pragma dont_inline reset

void btm_inq_rmt_name_failed(void) {
    btm_process_remote_name(0, 0, 0, 0x1f);
    btm_sec_rmt_name_request_complete(0, 0, 0x1f);
}

void btm_init(void)
{
    memset(btm_cb, 0, 0x27c4);
    btm_cb[0x27c0] = 0;
    btm_inq_db_init();
    btm_acl_init();
    btm_sec_init(2);
    btm_sco_init();
    btm_dev_init();
}

int BTM_PmRegister(int flags, void *idxp, void *cbp) {
    unsigned char *idx = idxp;
    int i;
    unsigned char *p;
    if (flags & 4) {
        if (*idx >= 2) return 5;
        (btm_cb + *idx * 8)[0x558] = 0;
        return 0;
    }
    p = btm_cb;
    for (i = 0; i < 2; p += 8, i++) {
        if (p[0x558] == 0) {
            if (flags & 2) {
                if (cbp == 0) return 5;
                *(void**)(btm_cb + i * 8 + 0x554) = cbp;
            }
            (btm_cb + i * 8)[0x558] = flags;
            *idx = i;
            return 0;
        }
    }
    return 3;
}

void fn_803F6E70_tmp(int flags, void *idxp, void *cbp) {
    unsigned char *idx = idxp;
    int i;
    unsigned char *p;
    if (flags & 4) {
        if (*idx >= 2) return;
        btm_cb[*idx * 8 + 0x558] = 0;
        return;
    }
    p = btm_cb;
    for (i = 0; i < 2; i++, p += 8) {
        if (p[0x558] == 0) {
            if (flags & 2) {
                if (cbp == 0) return;
                *(void**)(btm_cb + i * 8 + 0x554) = cbp;
            }
            btm_cb[i * 8 + 0x558] = flags;
            *idx = i;
            return;
        }
    }
}

int BTM_ReadPowerMode(void *key, unsigned char *out) {
    unsigned int i;
    int j;
    unsigned char *p = btm_cb + 0x34;
    for (i = 0; i < 4; i++, p += 0x11c) {
        if (p[0x119] != 0 && memcmp(p + 8, key, 6) == 0) break;
    }
    j = i & 0xff;
    if (j == 4) return 7;
    *out = (btm_cb + j * 0x22)[0x4ec];
    return 0;
}

void btm_pm_reset(void)
{
    unsigned char* b = btm_cb;
    void (*f)(void*, int, int, int) = 0;
    unsigned char idx = b[0x565];
    if (idx != 0x80) {
        unsigned char* e = b + (unsigned char)(idx << 0) * 8;
        if ((e[0x558] & 2) != 0)
            f = *(void (**)(void*, int, int, int))(e + 0x554);
    }
    b = btm_cb;
    b[0x558] = 0;
    b[0x564] = 4;
    b[0x560] = 0;
    if (f == 0)
        return;
    f(b + b[0x564] * 0x11c + 0x3c, 5, 0xc, 0);
}

void btm_pm_sm_alloc(int i)
{
    struct E { unsigned char d[0x22]; };
    struct E* arr = (struct E*)(btm_cb + 0x4cc);
    unsigned char* p = arr[i].d;
    memset(p, 0, 0x22);
    p[0x20] = 0;
}

void btm_pm_proc_cmd_status(int a)
{
    unsigned char* b = btm_cb;
    unsigned char n = b[0x564];
    if (n < 4) {
        unsigned char* ent = b + n * 0x22;
        int c;
        if (a == 0) {
            c = 4;
            ent[0x4ec] = 4;
        } else {
            c = 5;
        }
        b = btm_cb;
        {
            unsigned char idx = b[0x565];
            if (idx != 0x80) {
                unsigned char* e = b + idx * 8;
                if ((e[0x558] & 2) != 0) {
                    unsigned char k = b[0x564];
                    void (*f)(void*, int, int, int) = *(void (**)(void*, int, int, int))(e + 0x554);
                    f(b + k * 0x11c + 0x3c, c, 0, a);
                }
            }
        }
        btm_cb[0x564] = 4;
    }
}

void btm_sco_init(void)
{
    *(unsigned short*)(btm_cb + 0x18f6) = 0xffff;
    *(Q4*)(btm_cb + 0x18f8) = *(Q4*)btm_esco_defaults;
    btm_cb[0x1909] = 2;
}

extern void BTM_ChangeEScoLinkParms(unsigned int, unsigned char *, unsigned short, unsigned short);
void btm_sco_connected(unsigned char kind, unsigned char *key, unsigned short id, unsigned char *out)
{
    unsigned char *p = btm_cb + 0x1854;
    unsigned int i = 0;
    int flag = 0;
    unsigned char tmp[6];
    unsigned short st;
    *(unsigned short *)(btm_cb + 0x18f6) = kind;
    do {
        st = *(unsigned short *)(p + 8);
        if ((unsigned short)(st - 1) <= 2 && p[0xd] != 0 && (key == 0 || memcmp(p + 0x28, key, 6) == 0)) {
            if (kind != 0) {
                if (st == 3) {
                    if (kind != 0x23) {
                        *(unsigned short *)(p + 8) = 0;
                        (*(void (**)(int))(p + 4))(i & 0xffff);
                    }
                } else {
                    *(unsigned short *)(p + 8) = 1;
                }
            } else {
                if (st == 1)
                    flag = 1;
                *(unsigned short *)(p + 8) = 4;
                *(unsigned short *)(p + 0xa) = id;
                if (btm_cb[0x1908] == 0) {
                    *(unsigned char *)(p + 0x2e) = 0;
                    if (flag) {
                        *(unsigned short *)(tmp + 0) = *(unsigned short *)(p + 0x1c);
                        *(unsigned short *)(tmp + 2) = *(unsigned short *)(p + 0x20);
                        tmp[4] = p[0x22];
                        BTM_ChangeEScoLinkParms(i & 0xffff, tmp, *(unsigned short *)(tmp + 0), *(unsigned short *)(tmp + 2));
                    }
                } else if (out != 0) {
                    *(unsigned short *)(p + 0x24) = *(unsigned short *)(out + 0);
                    *(unsigned short *)(p + 0x26) = *(unsigned short *)(out + 2);
                    *(unsigned short *)(p + 0x28) = *(unsigned short *)(out + 4);
                    *(unsigned short *)(p + 0x2a) = *(unsigned short *)(out + 6);
                    *(unsigned short *)(p + 0x2c) = *(unsigned short *)(out + 8);
                    *(unsigned short *)(p + 0x2e) = *(unsigned short *)(out + 0xa);
                    *(unsigned short *)(p + 0x30) = *(unsigned short *)(out + 0xc);
                }
                (*(void (**)(int))(p + 0))(i & 0xffff);
            }
            return;
        }
        i++;
        p += 0x34;
    } while (i < 3);
}

#pragma global_optimizer reset
int BTM_RemoveSco(unsigned int i)
{
  unsigned short *q = (unsigned short *) ((btm_cb + (i * 0x34)) + 0x185c);
  unsigned short new_var;
  unsigned short s;
  int r;
  if ((i >= 3) || ((s = q[0]) == 0))
  {
    return 7;
  }
  new_var = q[1];
  if ((q[1] == 0xffff) || (s == 6))
  {
    q[1] = 0xffff;
    q[0] = 0;
    *((unsigned int *) (q + 4)) = 0;
    r = 0;
  }
  else
  {
    q[0] = 5;
    if (btsnd_hcic_disconnect(new_var, 0x13) == 0)
    {
      q[0] = s;
      r = 3;
    }
    else
    {
      r = 1;
    }
  }
  return r;
}

void btm_remove_sco_links(void *k)
{
    unsigned char *p = btm_cb + 0x1854;
    unsigned int i = 0;
    do {
        if (p[0xd] != 0 && memcmp(p + 0x28, k, 6) == 0)
            BTM_RemoveSco(i & 0xffff);
        i++;
        p += 0x34;
    } while (i < 3);
}

void btm_sco_acl_removed(void *key) {
    unsigned char *p = btm_cb + 0x1854;
    unsigned int i;
    for (i = 0; i < 3; i++) {
        if (*(unsigned short*)(p + 8) != 0 &&
            (key == 0 || (memcmp(p + 0x28, key, 6) == 0 && p[0xd] != 0))) {
            *(unsigned short*)(p + 8) = 0;
            *(int*)(p + 0x10) = 0;
            (*(void (**)(int))(p + 4))((unsigned short)i);
        }
        p += 0x34;
    }
}

void* btm_route_sco_data(void* p)
{
    return GKI_freebuf(p);
}

int btm_is_sco_active(unsigned int a) {
    unsigned char *b = btm_cb;
    if (a == *(unsigned short*)(b + 0x185e) && *(unsigned short*)(b + 0x185c) == 4) return 1;
    if (a == *(unsigned short*)(b + 0x1892) && *(unsigned short*)(b + 0x1890) == 4) return 1;
    if (a == *(unsigned short*)(b + 0x18c6) && *(unsigned short*)(b + 0x18c4) == 4) return 1;
    return 0;
}

#pragma global_optimizer off
int btm_num_sco_links_active(void) {
    unsigned char *b = btm_cb;
    int n = 0;
    int a = *(unsigned short*)(b + 0x185c);
    int c;
    if (a < 7) { if (a >= 2) goto l1; goto s1; l1: n = 1; } s1:
    c = *(unsigned short*)(b + 0x1890);
    if (c < 7) { if (c >= 2) goto l2; goto s2; l2: n++; } s2:
    c = *(unsigned short*)(b + 0x18c4);
    if (c < 7) { if (c >= 2) n++; }
    return n;
}
#pragma global_optimizer reset
int btm_is_sco_active_by_bdaddr(void* mac)
{
    unsigned int i;
    unsigned char* p = btm_cb + 0x1854;
    for (i = 0; i < 3; i++, p += 0x34) {
        if (memcmp(p + 0x28, mac, 6) == 0 && *(unsigned short*)(p + 8) == 4)
            return 1;
    }
    return 0;
}

#pragma optimize_for_size on
int BTM_SecRegister(unsigned int* s)
{
    unsigned int a, b;
    unsigned int* d = (unsigned int*)(btm_cb + 0x190c);
    a = s[0]; b = s[1];
    d[0] = a;
    d[1] = b;
    a = s[2]; b = s[3];
    d[2] = a;
    d[3] = b;
    a = s[4]; b = s[5];
    d[4] = a;
    d[5] = b;
    if (btm_cb[0x27c0] >= 4)
        ((void (*)(int, void*))LogMsg_0)(0xd0003, lbl_804CA8A8);
    return 1;
}
#pragma optimize_for_size reset

#pragma optimize_for_size on
int BTM_SecAddRmtNameNotifyCallback(unsigned int v) {
    unsigned char *p = btm_cb;
    int i;
    for (i = 0; i < 2; p += 4, i++) {
        if (*(int *)(p + 0x192c) == 0) {
            *(unsigned int *)(btm_cb + i * 4 + 0x192c) = v;
            return 1;
        }
    }
    return 0;
}
#pragma optimize_for_size reset
extern unsigned char lbl_804CA940[];
extern int btsnd_hcic_write_pin_type(int);
extern int btsnd_hcic_write_auth_enable(unsigned char);
extern int btsnd_hcic_write_encr_mode(int);
#pragma optimize_for_size on
int BTM_SecDeleteRmtNameNotifyCallback(unsigned int id) {
    unsigned char *p = btm_cb;
    int i;
    for (i = 0; i < 2; p += 4, i++) {
        if (*(unsigned int *)(p + 0x192c) == id) {
            *(unsigned int *)(btm_cb + i * 4 + 0x192c) = 0;
            return 1;
        }
    }
    return 0;
}
#pragma optimize_for_size reset
void BTM_SetPinType(int a, void *b, int c) {
    if (btm_cb[0x27c0] >= 3) {
        ((void (*)(int, void *, int, void *, int))LogMsg_3)(0xd0002, lbl_804CA940, a, b, c);
    }
    if (btm_cb[0x64e] > 1) {
        btsnd_hcic_write_pin_type(a);
    }
    btm_cb[0x20] = a;
    btm_cb[0x21] = c;
    memcpy(btm_cb + 0x22, b, c);
}

void BTM_PINCodeReply(void* self, int b, int c, void* d, void* e)
{
    unsigned char* g = btm_cb;
    unsigned char* p;
    if (*(int*)(g + 0x194c) != 0) {
        btu_stop_timer((int)(g + 0x193c));
        *(int*)(g + 0x194c) = 0;
        memset(g + 0x1954, 0xff, 6);
        if (b != 0) {
            g[0x27bf] = 0xe;
            btsnd_hcic_pin_code_neg_reply(self);
        } else {
            g[0x27bf] = 0;
            btsnd_hcic_pin_code_req_reply(self, c, d);
            p = btm_find_dev(self);
            if (p) {
                *(int*)(p + 0x10) = *(int*)e;
                *(int*)(p + 0x14) = ((int*)e)[1];
            }
        }
    }
}

void btm_sec_init(int v)
{
    btm_cb[0x1978] = v;
    memset(btm_cb + 0x1954, 0xff, 6);
}

void btm_sec_dev_reset(void) {
    if (btm_cb[0x1978] == 3) {
        btsnd_hcic_write_auth_enable(1);
        btsnd_hcic_write_encr_mode(1);
    }
}

void btm_sec_abort_access_req(unsigned int id)
{
    unsigned char* p = btm_find_dev((void*)id);
    if (p != 0) {
        void (*cb)(unsigned int, unsigned char*, unsigned char*) = *(void (**)(unsigned int, unsigned char*, unsigned char*))(btm_cb + 0x1920);
        if (cb != 0)
            cb(id, p + 0x22, p + 0x35);
        if (p[0x7f] == 4 || p[0x7f] == 1) {
            unsigned char* q;
            p[0x7f] = 0;
            if (p[0x80] != 0) {
                q = *(unsigned char**)p;
                if (q != 0 && *(unsigned int*)q == 3)
                    *(int*)(q + 4) = 0;
            }
            *(int*)(p + 4) = 0;
        }
    }
}

int btm_sec_is_bonding(unsigned int id)
{
    unsigned char* p = btm_find_dev_by_handle(id);
    if (p != 0 && (p[0x81] & 0x40))
        return 1;
    return 0;
}

int btm_sec_disconnect(unsigned int id, int arg)
{
    unsigned char* p = btm_find_dev_by_handle(id);
    unsigned char old;
    if (p == 0)
        return 5;
    if (p[0x81] & 0x40) {
        btm_cb[0x197e] = arg;
        return 0;
    }
    old = p[0x7f];
    if (old == 5)
        return 1;
    p[0x7f] = 5;
    if (btsnd_hcic_disconnect(id, arg))
        return 1;
    p[0x7f] = old;
    return 3;
}

void btm_sec_pin_code_request_timeout(void) {
    unsigned char* b = btm_cb;
    int z = 0;
    if (b[0x27c0] >= 4) {
        ((void (*)(int, void*))LogMsg_0)(0xd0003, lbl_804CB040);
    }
    *(int*)(b + 0x194c) = z;
    memset(btm_cb + 0x1954, 0xff, 6);
    btsnd_hcic_pin_code_neg_reply(b + 0x27b4);
}

void btm_sec_update_clock_offset(unsigned int id, unsigned short v) {
    unsigned char* p = ((unsigned char* (*)(unsigned int))btm_find_dev_by_handle)(id);
    if (p != 0) {
        unsigned short* q;
        *(unsigned short*)(p + 0x1a) = v | 0x8000;
        q = (unsigned short*)BTM_InqDbRead(p + 0x1c);
        if (q != 0) {
            *q = v | 0x8000;
        }
    }
}

extern unsigned char btm_sec_execute_procedure(unsigned char *);
extern unsigned char lbl_804CB29C[];
extern void LogMsg_0(int, const char *);
unsigned char btm_sec_collision_timeout(void)
{
    unsigned char *g = btm_cb;
    unsigned char r;
    if (g[0x27c0] >= 4) {
        ((void (*)(int, void *))LogMsg_0)(0xd0003, lbl_804CB29C);
    }
    *(int *)(btm_cb + 0x196c) = 0;
    r = btm_sec_execute_procedure(*(unsigned char **)(btm_cb + 0x1938));
    if (r != 1) {
        if (*(void **)(*(unsigned char **)(btm_cb + 0x1938) + 4) != 0) {
            unsigned char *p = *(unsigned char **)(btm_cb + 0x1938);
            if (p[0x80] != 0) {
                unsigned char *q = *(unsigned char **)p;
                if (q != 0 && *(unsigned int *)q == 3)
                    *(int *)(q + 4) = 0;
            }
            {
                unsigned char *o = *(unsigned char **)(btm_cb + 0x1938);
                ((void (*)(unsigned char *, unsigned char *, int))*(void **)(o + 4))(o + 0x1c, *(unsigned char **)(o + 8), r);
            }
        }
    }
    return 0;
}

void* btm_read_trusted_mask(void* key) {
    unsigned char* p = btm_find_dev(key);
    if (p != 0) return p + 0x10;
    return 0;
}

void btu_hcif_connection_comp_evt(unsigned char *p)
{
    unsigned char buf[6];
    unsigned char out[14];
    int id;
    unsigned char kind;

    kind = p[0];
    id = (p[1] + (p[2] << 8)) & 0xfff;
    buf[5] = p[3];
    buf[4] = p[4];
    buf[3] = p[5];
    buf[2] = p[6];
    buf[1] = p[7];
    buf[0] = p[8];
    if (p[9] == 1) {
        btm_sec_connected(buf, id, kind);
        l2c_link_hci_conn_comp(kind, id, buf);
        return;
    }
    memset(out, 0, 0xe);
    memcpy(out + 4, buf, 6);
    if (p[10] == 0) {
        btm_sco_connected(kind, buf, id, out);
    } else {
        btm_sco_connected(kind, buf, id, out);
    }
}

#pragma global_optimizer off
void btu_hcif_connection_request_evt(unsigned char* p)
{
    unsigned char a[6];
    unsigned char b[3];
    a[5] = p[0];
    a[4] = p[1];
    a[3] = p[2];
    a[2] = p[3];
    a[1] = p[4];
    a[0] = p[5];
    b[2] = p[6];
    b[1] = p[7];
    b[0] = p[8];
    if (p[9] == 1)
        btm_sec_conn_req(a, b);
    else
        btm_sco_conn_req(a, b);
}

void btu_hcif_link_key_notification_evt(unsigned char *p)
{
    unsigned char a[6];
    unsigned char b[3];
    b[2] = p[0];
    b[1] = p[1];
    b[0] = p[2];
    a[5] = p[3];
    a[4] = p[4];
    a[3] = p[5];
    a[2] = p[6];
    a[1] = p[7];
    a[0] = p[8];
    btm_sec_link_key_notification(a, b, *(p + 9));
}

#pragma global_optimizer reset
void BTE_Init(void)
{
    memset(btu_cb, 0, 0x84);
    *(unsigned short*)(btu_cb + 0x7e) = 0x2a4;
    *(unsigned short*)(btu_cb + 0x80) = 1;
}

extern unsigned short SDP_GetLocalDiRecord(unsigned short *, int *);
extern unsigned short SDP_SetLocalDiRecord(unsigned char *, int *);
extern void SDP_AddUuidSequence(unsigned int, unsigned short, int, unsigned short *);
extern int SDP_AddAttribute(unsigned int, unsigned short, int, int, unsigned char *);
int WBT_ExtCreateRecord(void)
{
    unsigned char pkt[0xfa];
    unsigned char pargs[2];
    unsigned short a;
    unsigned short b;
    int len;

    len = 0;
    a = 0x1002;
    if (SDP_GetLocalDiRecord(&b, &len) == 0) return 0;
    memset(pkt, 0, 0xfa);
    *(unsigned short*)pkt = 0x000f;
    *(unsigned short*)(pkt + 2) = 1;
    pkt[8] = 1;
    if (SDP_SetLocalDiRecord(pkt, &len) == 0) return 0;
    SDP_AddUuidSequence(len, 5, 1, &a);
    pargs[0] = 0;
    pargs[1] = 1;
    SDP_AddAttribute(len, 0x8001, 1, 2, pargs);
    return 1;
}

extern void btm_sec_conn_req(void*, void*);
extern void btm_sco_conn_req(void*, void*);
void GAP_Init(void);
extern void gap_btm_cback0(int);
extern void gap_btm_cback1(void);
extern void gap_conn_init(void);
#pragma optimize_for_size on
void GAP_Init(void)
{
    memset(gap_cb, 0, 0x3ac);
    *(void**)(gap_cb + 0x20) = (void*)gap_btm_cback0;
    *(void**)(gap_cb + 0x24) = (void*)gap_btm_cback1;
    gap_cb[0x28] = 5;
    gap_conn_init();
}
#pragma optimize_for_size reset

#pragma push
#pragma optimization_level 2
void gap_conn_init(void)
{
    ((void **)gap_cb)[0x21] = (void *)gap_connect_ind;
    ((void **)gap_cb)[0x22] = (void *)gap_connect_cfm;
    ((void **)gap_cb)[0x23] = 0;
    ((void **)gap_cb)[0x24] = (void *)gap_config_ind;
    ((void **)gap_cb)[0x25] = (void *)gap_config_cfm;
    ((void **)gap_cb)[0x26] = (void *)gap_disconnect_ind;
    ((void **)gap_cb)[0x27] = 0;
    ((void **)gap_cb)[0x28] = 0;
    ((void **)gap_cb)[0x29] = (void *)gap_data_ind;
    ((void **)gap_cb)[0x2a] = (void *)gap_congestion_ind;
}
#pragma pop

extern void btm_cback(int, int);
void gap_btm_cback0(int a)
{
    btm_cback(0, a);
}

int gap_convert_btm_status(unsigned int param_1)
{
    switch (param_1) {
    case 0:
        return 0;
    case 1:
        return 0x10b;
    case 2:
        return 0x103;
    case 3:
        return 0x109;
    case 4:
        return 0x10c;
    case 5:
        return 0x10d;
    case 6:
        return 0x115;
    case 7:
    case 8:
        return 0x114;
    }
    return 0x114;
}

int btsnd_hcic_inquiry(unsigned char *param_1, unsigned char param_2, unsigned char param_3)
{
    unsigned char a, b, c;
    unsigned char *p = GKI_getpoolbuf(2);

    if (p == 0) {
        return 0;
    }
    *(unsigned short *)(p + 2) = 8;
    *(unsigned short *)(p + 4) = 0;
    a = param_1[2];
    p[8] = 1;
    b = param_1[1];
    p[9] = 4;
    c = param_1[0];
    p[10] = 5;
    p[0xb] = a;
    p[0xc] = b;
    p[0xd] = c;
    p[0xe] = param_2;
    p[0xf] = param_3;
    btu_hcif_send_cmd();
    return 1;
}

int btsnd_hcic_inq_cancel(void) {
    short *p = (short *)GKI_getpoolbuf(2);
    if (p == 0) return 0;
    p[1] = 3;
    p[2] = 0;
    ((char *)p)[8] = 2;
    ((char *)p)[9] = 4;
    ((char *)p)[10] = 0;
    btu_hcif_send_cmd();
    return 1;
}

#pragma optimize_for_size on
int btsnd_hcic_per_inq_mode(int a, unsigned short b, const unsigned char *c, unsigned char d, unsigned char e) {
    unsigned char *p = GKI_getpoolbuf(2);
    unsigned char c2, c1, c0;
    if (p == 0) return 0;
    c2 = c[2]; c1 = c[1]; c0 = c[0];
    *(unsigned short *)(p + 2) = 12;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 3;
    p[9] = 4;
    p[10] = 9;
    p[11] = a;
    p[12] = a >> 8;
    p[13] = b;
    p[14] = b >> 8;
    p[15] = c2; p[16] = c1; p[17] = c0; p[18] = d; p[19] = e;
    btu_hcif_send_cmd();
    return 1;
}

unsigned char btsnd_hcic_create_conn(unsigned char *k, int a, int b, int c, int d, int e) {
    unsigned char *p = GKI_getpoolbuf(2);
    int t;
    if (p == 0) return 0;
    t = (d >> 8) & 0xff;
    *(unsigned short *)(p + 2) = 0x10;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 5;
    p[9] = 4;
    p[10] = 0xd;
    p[11] = k[5];
    p[12] = k[4];
    p[13] = k[3];
    p[14] = k[2];
    p[15] = k[1];
    p[16] = k[0];
    p[17] = a;
    p[18] = a >> 8;
    p[19] = b;
    p[20] = c;
    p[21] = d;
    p[22] = t;
    p[23] = e;
    btu_hcif_send_cmd();
    return 1;
}

unsigned char btsnd_hcic_disconnect(unsigned short a, int b) {
    unsigned char *p = GKI_getpoolbuf(2);
    if (p == 0) return 0;
    
    {
    unsigned short len = 6, offset = 0;
    unsigned char group = 4, size = 3, hi = a >> 8;
    *(unsigned short *)(p + 2) = len;
    *(unsigned short *)(p + 4) = offset;
    p[8] = len;
    p[9] = group;
    p[10] = size;
    p[11] = a;
    p[12] = hi;
    p[13] = b;
    
    
    }
    btu_hcif_send_cmd();
    return 1;
}
#pragma optimize_for_size reset
int btsnd_hcic_add_SCO_conn(int a, unsigned short b) {
    unsigned char *p = GKI_getpoolbuf(2);
    if (p == 0) return 0;
    
    *(unsigned short *)(p + 2) = 7;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 7;
    p[9] = 4;
    p[10] = 4;
    p[11] = a;
    p[12] = a >> 8;
    p[13] = b;
    p[14] = b >> 8;
    
    btu_hcif_send_cmd();
    return 1;
}
#pragma scheduling reset
void btsnd_hcic_accept_conn(unsigned char *p, unsigned char *k, unsigned char c) {
    *(unsigned short*)(p + 2) = 10;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 9;
    p[9] = 4;
    p[10] = 7;
    p[0xb] = k[5];
    p[0xc] = k[4];
    p[0xd] = k[3];
    p[0xe] = k[2];
    p[0xf] = k[1];
    p[0x10] = k[0];
    p[0x11] = c;
    btu_hcif_send_cmd();
}

void btsnd_hcic_reject_conn(unsigned char *p, unsigned char *k, unsigned char c) {
    *(unsigned short*)(p + 2) = 10;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 10;
    p[9] = 4;
    p[10] = 7;
    p[0xb] = k[5];
    p[0xc] = k[4];
    p[0xd] = k[3];
    p[0xe] = k[2];
    p[0xf] = k[1];
    p[0x10] = k[0];
    p[0x11] = c;
    btu_hcif_send_cmd();
}

int btsnd_hcic_link_key_neg_reply(unsigned char *k) {
    unsigned char *p = GKI_getpoolbuf(2);
    if (p == 0) return 0;
    *(short*)(p + 2) = 9;
    *(short*)(p + 4) = 0;
    *(p + 8) = 0xc;
    *(p + 9) = 4;
    *(p + 10) = 6;
    *(p + 11) = *(k + 5);
    *(p + 12) = *(k + 4);
    *(p + 13) = *(k + 3);
    *(p + 14) = *(k + 2);
    *(p + 15) = *(k + 1);
    *(p + 16) = *k;
    btu_hcif_send_cmd();
    return 1;
}

int btsnd_hcic_pin_code_neg_reply(unsigned char *s)
{
    unsigned char *p = GKI_getpoolbuf(2);
    if (!p)
        return 0;
    ((volatile unsigned short *)p)[1] = 9;
    ((volatile unsigned short *)p)[2] = 0;
    p[8] = 14;
    p[9] = 4;
    p[10] = 6;
    p[11] = s[5];
    p[12] = s[4];
    p[13] = s[3];
    p[14] = s[2];
    p[15] = s[1];
    p[16] = s[0];
    btu_hcif_send_cmd();
    return 1;
}

int btsnd_hcic_change_conn_type(unsigned short a, unsigned short b)
{
    unsigned char* p = GKI_getpoolbuf(2);
    if (p == 0)
        return 0;
    *(unsigned short*)(p + 2) = 7;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 0xf;
    p[9] = 4;
    p[0xa] = 4;
    p[0xb] = a;
    p[0xc] = a >> 8;
    p[0xd] = b;
    p[0xe] = b >> 8;
    btu_hcif_send_cmd();
    return 1;
}

int btsnd_hcic_auth_request(unsigned short a)
{
    unsigned char* p = GKI_getpoolbuf(2);
    if (p == 0)
        return 0;
    *(unsigned short*)(p + 2) = 5;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 0x11;
    p[9] = 4;
    p[0xa] = 2;
    p[0xb] = a;
    p[0xc] = a >> 8;
    btu_hcif_send_cmd();
    return 1;
}
#pragma optimize_for_size on
int btsnd_hcic_set_conn_encrypt(unsigned short a, unsigned char b) {
    unsigned char *p = GKI_getpoolbuf(2);
    if (p == 0) return 0;
    *(unsigned short *)(p + 2) = 6;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 19;
    p[9] = 4;
    p[10] = 3;
    p[11] = a; p[12] = a >> 8; p[13] = b;
    btu_hcif_send_cmd();
    return 1;
}

int btsnd_hcic_rmt_name_req(unsigned char* k, unsigned char a, unsigned char b, unsigned short c)
{
    unsigned char* p = GKI_getpoolbuf(2);
    if (p == 0) return 0;
    *(unsigned short*)(p + 2) = 13;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 0x19;
    p[9] = 4;
    p[10] = 0xa;
    p[0xb] = k[5];
    p[0xc] = k[4];
    p[0xd] = k[3];
    p[0xe] = k[2];
    p[0xf] = k[1];
    p[0x10] = k[0];
    p[0x11] = a;
    p[0x12] = b;
    p[0x13] = c;
    p[0x14] = c >> 8;
    btu_hcif_send_cmd();
    return 1;
}

#pragma optimize_for_size on
unsigned char btsnd_hcic_rmt_name_req_cancel(void *addr) {
    unsigned char *a = addr;
    unsigned short *header = GKI_getpoolbuf(2);
    unsigned char *p = (unsigned char *)header;
    if (p == 0) return 0;
    header[1] = 9;
    header[2] = 0;
    p[8] = 26;
    p[9] = 4;
    p[10] = 6;
    p[11] = a[5];
    p[12] = a[4];
    p[13] = a[3];
    p[14] = a[2];
    p[15] = a[1];
    p[16] = a[0];
    btu_hcif_send_cmd();
    return 1;
}
#pragma optimize_for_size reset
int btsnd_hcic_rmt_features_req(unsigned short a) {
    unsigned char *p = GKI_getpoolbuf(2);
    if (p == 0) return 0;
    *(unsigned short *)(p + 2) = 5;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 27;
    p[9] = 4;
    p[10] = 2;
    p[11] = a; p[12] = a >> 8;
    btu_hcif_send_cmd();
    return 1;
}
#pragma global_optimizer reset
int btsnd_hcic_rmt_ver_req(unsigned short v)
{
    unsigned char *p = GKI_getpoolbuf(2);
    if (p == 0)
        return 0;
    *(volatile unsigned short *)(p + 2) = 5;
    *(volatile unsigned short *)(p + 4) = 0;
    p[8] = 29;
    p[9] = 4;
    p[10] = 2;
    p[0xb] = v;
    p[0xc] = v >> 8;
    btu_hcif_send_cmd();
    return 1;
}
#pragma optimize_for_size reset
int btsnd_hcic_read_rmt_clk_offset(unsigned short v)
{
    unsigned char *p = GKI_getpoolbuf(2);
    if (p == 0)
        return 0;
    *(volatile unsigned short *)(p + 2) = 5;
    *(volatile unsigned short *)(p + 4) = 0;
    p[8] = 31;
    p[9] = 4;
    p[10] = 2;
    p[0xb] = v;
    p[0xc] = v >> 8;
    btu_hcif_send_cmd();
    return 1;
}

void btsnd_hcic_reject_esco_conn(unsigned char *p, unsigned char *k, unsigned char c)
{
    *(unsigned short*)(p + 2) = 10;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 0x2a;
    p[9] = 4;
    p[10] = 7;
    p[0xb] = k[5];
    p[0xc] = k[4];
    p[0xd] = k[3];
    p[0xe] = k[2];
    p[0xf] = k[1];
    p[0x10] = k[0];
    p[0x11] = c;
    btu_hcif_send_cmd();
}

#pragma global_optimizer off
int btsnd_hcic_hold_mode(unsigned char *p, int a, int b, unsigned short c)
{
    if (p == 0 && (p = GKI_getpoolbuf(2)) == 0)
        return 0;
    *(unsigned short *)(p + 2) = 9;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 1;
    p[9] = 8;
    p[10] = 6;
    p[11] = a;
    p[12] = a >> 8;
    p[13] = b;
    p[14] = b >> 8;
    p[15] = c;
    p[16] = c >> 8;
    btu_hcif_send_cmd();
    return 1;
}

#pragma schedule on
int btsnd_hcic_sniff_mode(unsigned char *p, int a, int b, int c, int d, unsigned short e)
{
    int highE, highD, highC, highB, highA;
    unsigned char size, group, command;
    unsigned short offset, length;

    if (p == 0) {
        p = GKI_getpoolbuf(2);
        if (p == 0) return 0;
    }
    length = 13;
    highA = a >> 8;
    *(unsigned short *)(p + 2) = length;
    offset = 0;
    highB = b >> 8;
    command = 3;
    *(unsigned short *)(p + 4) = offset;
    highC = c >> 8;
    group = 8;
    size = 10;
    p[8] = command;
    highD = d >> 8;
    highE = e >> 8;
    p[9] = group;
    p[10] = size;
    p[11] = a;
    p[12] = highA;
    p[13] = b;
    p[14] = highB;
    p[15] = c;
    p[16] = highC;
    p[17] = d;
    p[18] = highD;
    p[19] = e;
    p[20] = highE;
    btu_hcif_send_cmd();
    return 1;
}

#pragma global_optimizer reset
int btsnd_hcic_exit_sniff_mode(unsigned char *p, unsigned int value)
{
    if (p == 0) {
        p = GKI_getpoolbuf(2);
        if (p == 0)
            return 0;
    }
    {
    unsigned short length = 5, offset = 0;
    unsigned char command = 4, group = 8, size = 2;
    *(unsigned short *)(p + 2) = length;
    *(unsigned short *)(p + 4) = offset;
    p[8] = command;
    p[9] = group;
    p[10] = size;
    p[11] = value;
    p[12] = value >> 8;
    }
    btu_hcif_send_cmd();
    return 1;
}

int btsnd_hcic_park_mode(unsigned char *p, int a, int b, unsigned int value)
{
    if (p == 0) {
        p = GKI_getpoolbuf(2);
        if (p == 0)
            return 0;
    }
    *(unsigned short *)(p + 2) = 9;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 5;
    p[9] = 8;
    p[10] = 6;
    p[11] = a;
    p[12] = a >> 8;
    p[13] = b;
    p[14] = b >> 8;
    p[15] = value;
    p[16] = value >> 8;
    btu_hcif_send_cmd();
    return 1;
}

int btsnd_hcic_exit_park_mode(unsigned char *p, unsigned int value)
{
    if (p == 0) {
        p = GKI_getpoolbuf(2);
        if (p == 0)
            return 0;
    }
    *(unsigned short *)(p + 2) = 5;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 6;
    p[9] = 8;
    p[10] = 2;
    p[11] = value;
    p[12] = value >> 8;
    btu_hcif_send_cmd();
    return 1;
}
#pragma global_optimizer off
int btsnd_hcic_switch_role(unsigned char *addr, unsigned char mode)
{
    unsigned short *header = GKI_getpoolbuf(2);
    unsigned char *p = (unsigned char *)header;
    if (!header) return 0;
    header[1] = 10;
    header[2] = 0;
    p[8] = 11;
    p[9] = 8;
    p[10] = 7;
    p[11] = addr[5];
    p[12] = addr[4];
    p[13] = addr[3];
    p[14] = addr[2];
    p[15] = addr[1];
    p[16] = addr[0];
    p[17] = mode;
    btu_hcif_send_cmd();
    return 1;
}
#pragma global_optimizer reset
int btsnd_hcic_write_policy_set(int first, unsigned short second)
{
    unsigned short *header = GKI_getpoolbuf(2);
    unsigned char *p = (unsigned char *)header;
    unsigned char firstHi, secondHi;
    if (!header) return 0;
    header[1] = 7;
    header[2] = 0;
    firstHi = first >> 8;
    secondHi = second >> 8;
    p[8] = 13;
    p[9] = 8;
    p[10] = 4;
    p[11] = first;
    p[12] = firstHi;
    p[13] = second;
    p[14] = secondHi;
    btu_hcif_send_cmd();
    return 1;
}

#pragma global_optimizer off
int btsnd_hcic_reset(void)
{
    unsigned short *header = GKI_getpoolbuf(2);
    unsigned char *p = (unsigned char *)header;
    if (!header) return 0;
    header[1] = 3;
    header[2] = 0;
    p[8] = 3;
    p[9] = 12;
    p[10] = 0;
    
    btu_hcif_send_cmd();
    return 1;
}

int btsnd_hcic_write_pin_type(int a)
{
    unsigned char* p = GKI_getpoolbuf(2);
    if (p == 0) return 0;
    *(unsigned short*)(p + 2) = 4;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 0xa;
    p[9] = 0xc;
    p[10] = 1;
    p[0xb] = a;
    btu_hcif_send_cmd();
    return 1;
}

#pragma global_optimizer reset
void btsnd_hcic_read_stored_key(unsigned char *p, unsigned char *k, unsigned char c)
{
    *(unsigned short*)(p + 2) = 10;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 0xd;
    p[9] = 0xc;
    p[10] = 7;
    p[0xb] = k[5];
    p[0xc] = k[4];
    p[0xd] = k[3];
    p[0xe] = k[2];
    p[0xf] = k[1];
    p[0x10] = k[0];
    p[0x11] = c;
    btu_hcif_send_cmd();
}

#pragma global_optimizer off
int btsnd_hcic_delete_stored_key(unsigned char* k, unsigned char c)
{
    unsigned char* p = GKI_getpoolbuf(2);
    if (p == 0) return 0;
    *(unsigned short*)(p + 2) = 10;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 0x12;
    p[9] = 0xc;
    p[10] = 7;
    p[0xb] = k[5];
    p[0xc] = k[4];
    p[0xd] = k[3];
    p[0xe] = k[2];
    p[0xf] = k[1];
    p[0x10] = k[0];
    p[0x11] = c;
    btu_hcif_send_cmd();
    return 1;
}
#pragma global_optimizer reset
void btsnd_hcic_write_page_tout(void *buffer, int value)
{
    unsigned char *p = buffer;
    *(unsigned short *)(p + 2) = 5;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 0x18;
    p[9] = 0xc;
    p[10] = 2;
    p[11] = value;
    p[12] = (unsigned int)value >> 8;
    btu_hcif_send_cmd();
}

void btsnd_hcic_write_scan_enable(void *buffer, int value)
{
    unsigned char *p = buffer;
    *(unsigned short *)(p + 2) = 4;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 0x1a;
    p[9] = 0xc;
    p[10] = 1;
    p[11] = value;
    btu_hcif_send_cmd();
}

void btsnd_hcic_write_pagescan_cfg(unsigned char *p, unsigned int value, unsigned int second)
{
    *(unsigned short *)(p + 2) = 7;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 0x1c;
    p[9] = 0xc;
    p[10] = 4;
    p[11] = value;
    p[12] = value >> 8;
    p[13] = second;
    p[14] = second >> 8;
    btu_hcif_send_cmd();
}

void btsnd_hcic_write_inqscan_cfg(unsigned char *p, unsigned int a, unsigned int b)
{
    *(unsigned short *)(p + 2) = 7;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 0x1e;
    p[9] = 0xc;
    p[10] = 4;
    p[11] = a;
    p[12] = a >> 8;
    p[13] = b;
    p[14] = b >> 8;
    btu_hcif_send_cmd();
}

int btsnd_hcic_write_auth_enable(unsigned char c)
{
    unsigned char *p = GKI_getpoolbuf(2);
    unsigned short type, flags;
    unsigned char a, b, d;
    if (p == 0) return 0;
    type = 4;
    flags = 0;
    a = 0x20;
    b = 0xc;
    d = 1;
    *(unsigned short *)(p + 2) = type;
    *(unsigned short *)(p + 4) = flags;
    p[8] = a;
    p[9] = b;
    p[10] = d;
    p[0xb] = c;
    btu_hcif_send_cmd();
    return 1;
}

#pragma optimize_for_size on
int btsnd_hcic_write_encr_mode(int value)
{
    unsigned char *p = GKI_getpoolbuf(2);
    if (!p)
        return 0;
    ((volatile short *)p)[1] = 4;
    ((volatile short *)p)[2] = 0;
    p[8] = 0x22;
    p[9] = 0xc;
    p[10] = 1;
    p[11] = value;
    btu_hcif_send_cmd();
    return 1;
}
#pragma optimize_for_size reset
void btsnd_hcic_write_dev_class(void *packet, void *data)
{
    unsigned char *p = packet;
    unsigned char *value = data;
    ((short *)p)[1] = 6;
    ((short *)p)[2] = 0;
    p[8] = 0x24;
    p[9] = 0xc;
    p[10] = 3;
    p[11] = value[2];
    p[12] = value[1];
    p[13] = value[0];
    btu_hcif_send_cmd();
}

void btsnd_hcic_write_auto_flush_tout(unsigned char *p, unsigned int a, unsigned int b)
{
    ((short *)p)[1] = 7;
    ((short *)p)[2] = 0;
    p[8] = 0x28;
    p[9] = 0xc;
    p[10] = 4;
    p[11] = a;
    p[12] = (a >> 8) & 0xff;
    p[13] = b;
    p[14] = (b >> 8) & 0xff;
    btu_hcif_send_cmd();
}

int btsnd_hcic_set_host_buf_size(int a, int b, int c, unsigned int e)
{
    unsigned char *p = GKI_getpoolbuf(2);
    unsigned char highA, highB;
    if (!p)
        return 0;
    highA = a >> 8;
    highB = e >> 8;
    ((short *)p)[1] = 10;
    ((short *)p)[2] = 0;
    p[8] = 0x33;
    p[9] = 0xc;
    p[10] = 7;
    p[11] = a;
    p[12] = highA;
    p[13] = b;
    p[14] = c;
    p[15] = c >> 8;
    p[16] = e;
    p[17] = highB;
    btu_hcif_send_cmd();
    return 1;
}

int btsnd_hcic_write_link_super_tout(int a, unsigned int b)
{
    unsigned char *p = GKI_getpoolbuf(2);
    if (!p)
        return 0;
    ((unsigned short *)p)[1] = 7;
    ((unsigned short *)p)[2] = p == 0;
    p[8] = 0x37;
    p[9] = 0xc;
    p[10] = 4;
    p[11] = a;
    p[12] = a >> 8;
    p[13] = b;
    p[14] = (b >> 8) & 0xff;
    btu_hcif_send_cmd();
    return 1;
}

#pragma optimize_for_size on
void btsnd_hcic_write_cur_iac_lap(unsigned char *p, int count, unsigned char *data)
{
    int length = (unsigned char)count * 4 - count + 4;
    unsigned char *dst = p + 12;
    int remaining;
    ((short *)p)[1] = length;
    ((short *)p)[2] = 0;
    p[8] = 0x3a;
    p[9] = 0xc;
    p[10] = (unsigned short)length - 3;
    p[11] = count;
    for (remaining = count; remaining > 0; --remaining) {
        unsigned char low;
        dst[0] = data[2];
        dst[1] = data[1];
        low = data[0];
        data += 3;
        dst[2] = low;
        dst += 3;
    }
    btu_hcif_send_cmd();
}
#pragma optimize_for_size reset
int btsnd_hcic_read_local_ver(void)
{
    unsigned char *p = GKI_getpoolbuf(2);
    if (p == 0)
        return 0;
    *(unsigned short *)(p + 2) = 3;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 1;
    p[9] = 0x10;
    p[10] = 0;
    btu_hcif_send_cmd();
    return 1;
}
#pragma optimize_for_size reset
int btsnd_hcic_read_local_features(void)
{
    volatile short *p = GKI_getpoolbuf(2);
    if (p == 0)
        return 0;
    p[1] = 3;
    p[2] = 0;
    ((unsigned char *)p)[8] = 3;
    ((unsigned char *)p)[9] = 0x10;
    ((unsigned char *)p)[10] = 0;
    btu_hcif_send_cmd();
    return 1;
}
#pragma schedule reset

#pragma schedule reset
void btsnd_hcic_read_buffer_size(unsigned char *p)
{
    ((short *)p)[1] = 3;
    ((short *)p)[2] = 0;
    p[8] = 5;
    p[9] = 0x10;
    p[10] = 0;
    btu_hcif_send_cmd();
}

#pragma optimize_for_size on
int btsnd_hcic_read_bd_addr(void)
{
    unsigned char *p = GKI_getpoolbuf(2);
    if (p == 0)
        return 0;
    *(unsigned short *)(p + 2) = 3;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 9;
    p[9] = 0x10;
    p[10] = 0;
    btu_hcif_send_cmd();
    return 1;
}
#pragma optimize_for_size reset
int btsnd_hcic_get_link_quality(unsigned short a)
{
    unsigned char *p = GKI_getpoolbuf(2);
    if (!p)
        return 0;
    ((unsigned short *)p)[1] = 5;
    ((unsigned short *)p)[2] = 0;
    p[8] = 3;
    p[9] = 0x14;
    p[10] = 2;
    p[11] = a;
    p[12] = a >> 8;
    btu_hcif_send_cmd();
    return 1;
}
int btsnd_hcic_read_rssi(unsigned short a)
{
    unsigned char *p = GKI_getpoolbuf(2);
    if (!p)
        return 0;
    ((unsigned short *)p)[1] = 5;
    ((unsigned short *)p)[2] = 0;
    p[8] = 5;
    p[9] = 0x14;
    p[10] = 2;
    p[11] = a;
    p[12] = a >> 8;
    btu_hcif_send_cmd();
    return 1;
}

void btsnd_hcic_write_inqscan_type(void *buffer, int value)
{
    unsigned char *p = buffer;
    ((unsigned short *)p)[1] = 4;
    ((unsigned short *)p)[2] = 0;
    p[8] = 0x43;
    p[9] = 0xc;
    p[10] = 1;
    p[11] = value;
    btu_hcif_send_cmd();
}

void btsnd_hcic_write_inquiry_mode(void *buffer, int value)
{
    unsigned char *p = buffer;
    ((unsigned short *)buffer)[1] = 4;
    ((unsigned short *)buffer)[2] = 0;
    p[8] = 0x45;
    p[9] = 0xc;
    p[10] = 1;
    p[11] = value;
    btu_hcif_send_cmd();
}

void btsnd_hcic_write_pagescan_type(void *buffer, int value)
{
    unsigned char *p = buffer;
    ((unsigned short *)buffer)[1] = 4;
    ((unsigned short *)buffer)[2] = 0;
    p[8] = 0x47;
    p[9] = 0xc;
    p[10] = 1;
    p[11] = value;
    btu_hcif_send_cmd();
}

extern void rfc_mx_sm_execute(void *, int, unsigned short *);
extern unsigned char hd_cb[];
extern unsigned char hh_cb[];
extern void SDP_InitDiscoveryDb(void *, int, int, void *, int, int);
extern int SDP_ServiceSearchRequest(int, int, int (*)(int, int));
extern void hidd_proc_repage_timeout(void);
void HID_DevInit(void)
{
    unsigned char *p = hd_cb;
    memset(p, 0, 0x144);
    p[0xca] = 1;
    *(unsigned short *)(p + 0xcc) = 0x40;
    p[0x106] = 1;
    *(unsigned short *)(p + 0x108) = 0x40;
    *(void (**)(void))(p + 0x2c) = hidd_proc_repage_timeout;
    p[0x141] = 0;
}

int hidd_conn_initiate(void)
{
    unsigned char *p = hd_cb;
    unsigned short result;
    if (p[0x141] >= 4)
        ((void (*)(int, const char *))LogMsg_0)(0x1e0003, lbl_804CB708);
    *(unsigned short *)(p + 0x14) = 0;
    *(unsigned short *)(p + 0x16) = 0;
    p[0x11] = 1;
    result = L2CA_ConnectReq(0x11, hd_cb);
    *(unsigned short *)(p + 0x14) = result;
    if (result == 0) {
        if (hd_cb[0x141] >= 2)
            ((void (*)(int, const char *))LogMsg_0)(0x1e0001, lbl_804CB720);
        return 14;
    }
    p[0x10] = 1;
    return 0;
}

void hidd_proc_repage_timeout(void)
{
    unsigned char *p;
    if (hd_cb[0x141] >= 5)
        ((void (*)(int, const char *))LogMsg_0)(0x1e0004, lbl_804CB738);
    p = hd_cb;
    p[9] = p[9] + 1;
    if ((unsigned char)hidd_conn_initiate() != 0) {
        if (p[9] > 0xf) {
            p[8] = 0;
            ((void (*)(int, int, int))*(void **)(p + 0xc4))(1, 0, 0);
        } else {
            btu_start_timer(p + 0x1c, 0x16, 1);
        }
    } else {
        ((void (*)(int, int, int))*(void **)(p + 0xc4))(2, p[9], 0);
    }
}

void hidd_pm_inact_timeout(void)
{
    unsigned char *p = hd_cb;
    memcpy(p + 0x70, p + 0x56, 10);
    hidd_pm_set_now(p + 0x56);
    p[0x6f] = 1;
}

extern const char lbl_804CB708[], lbl_804CB720[];
extern unsigned short L2CA_ConnectReq(int, void *);
extern void hidd_pm_set_now(void *);
extern unsigned char hh_cb[];
void HID_HostInit(void)
{
    memset(hh_cb, 0, 0x404);
    hh_cb[0x401] = 0;
}

extern unsigned int hidh_conn_reg(void);
unsigned int HID_HostRegister(int callback)
{
    unsigned char *base = hh_cb;
    unsigned int status;
    if (base[0x400]) return 2;
    if (!callback) return 5;
    status = hidh_conn_reg();
    if ((unsigned char)status) return status;
    *(int *)(base + 0x340) = callback;
    base[0x400] = 1;
    return 0;
}

extern void btu_stop_timer(int value);
extern unsigned char hidh_conn_disconnect(unsigned int index);
#pragma optimize_for_size on
unsigned char HID_HostRemoveDev(unsigned int id)
{
    unsigned char *base = hh_cb;
    unsigned char *entry = 0;
    unsigned int offset;
    if (!base[0x400]) return 1;
    if (id <= 16 && (offset = id * 0x34, entry = base + offset, base[offset])) {
        /* Valid entry. */
    } else {
        return 5;
    }
    entry[0xc] = 1;
    btu_stop_timer((int)(entry + 0x1c));
    if (entry[0xa] == 1) {
        entry[0xc] = 1;
        hidh_conn_disconnect(id);
    }
    *base = 0;
    entry[0x10] = 0;
    *(unsigned short *)(entry + 0x16) = 0;
    *(unsigned short *)(entry + 0x14) = 0;
    return 0;
}
#pragma optimize_for_size reset
extern int hidh_conn_initiate(unsigned int);
int HID_HostOpenDev(unsigned int id)
{
    unsigned char *base = hh_cb;
    unsigned int offset;
    if (!base[0x400]) return 1;
    if (id > 16 || !base[offset = id * 0x34]) return 5;
    base += offset;
    if (base[0xa]) return 10;
    base[0xc] = 1;
    return hidh_conn_initiate(id);
}

extern unsigned char hidh_conn_disconnect(unsigned int);
#pragma optimize_for_size on
unsigned char HID_HostCloseDev(unsigned int id)
{
    unsigned char *base = hh_cb;
    unsigned char *entry = 0;
    unsigned int offset;
    if (!base[0x400]) return 1;
    if (id <= 16 && (offset = id * 0x34, entry = base + offset, base[offset])) {
        /* Valid entry. */
    } else {
        return 5;
    }
    entry[0xc] = 1;
    btu_stop_timer((int)(entry + 0x1c));
    if (entry[0xa] != 1) return 4;
    entry[0xc] = 1;
    return hidh_conn_disconnect(id);
}

unsigned char hidh_conn_disconnect(unsigned int index)
{
    unsigned char *base = hh_cb;
    unsigned char *p = base + index * 0x34;
    if (base[0x401] >= 4)
        ((void (*)(int, const char *))LogMsg_0)(0x1e0003, lbl_804CB8B4);
    if (*(unsigned short *)(p + 0x14) != 0 || *(unsigned short *)(p + 0x16) != 0) {
        p[0x10] = 5;
        if (*(unsigned short *)(p + 0x16) != 0)
            L2CA_DisconnectReq((void *)(unsigned int)*(unsigned short *)(p + 0x16));
        if (*(unsigned short *)(p + 0x14) != 0)
            L2CA_DisconnectReq((void *)(unsigned int)*(unsigned short *)(p + 0x14));
    } else {
        p[0x10] = 0;
    }
    return 0;
}

extern const char lbl_804CBBB8[], lbl_804CBBF0[];
void hidh_l2cif_cong_ind(unsigned int id, int on)
{
    S402F60 *tbl = (S402F60 *)hh_cb;
    E402F60 *e = 0;
    unsigned char i = 0;
    int n;
    for (n = 0; n < 4; n++) {
        S402F60 *p = &tbl[i];
        if (p->used && p->st && (id == p->a || id == p->b)) break;
        i++;
        p = &tbl[i];
        if (p->used && p->st && (id == p->a || id == p->b)) break;
        i++;
        p = &tbl[i];
        if (p->used && p->st && (id == p->a || id == p->b)) break;
        i++;
        p = &tbl[i];
        if (p->used && p->st && (id == p->a || id == p->b)) break;
        i++;
    }
    if (i != 16)
        e = (E402F60 *)&((S402F60 *)hh_cb)[i].st;
    if (e == 0) {
        if (hh_cb[0x401] >= 2)
            ((void (*)(int, const char *, unsigned int))LogMsg_1)(0x1e0001, lbl_804CBBB8, id);
    } else {
        if (hh_cb[0x401] >= 4)
            ((void (*)(int, const char *, unsigned int, int))LogMsg_2)(0x1e0003, lbl_804CBBF0, id, on);
        if (on)
            e->f = 1;
        else
            e->f = 0;
    }
}

#pragma optimize_for_size reset

extern void L2CA_Deregister(int);
void hidh_conn_dereg(void)
{
    L2CA_Deregister(0x11);
    L2CA_Deregister(0x13);
}

extern void l2cu_release_rcb(unsigned char *);
void L2CA_Deregister(int handle)
{
    unsigned char *p;
    if (l2cb[0] >= 3)
        ((void (*)(int, const char *, int))LogMsg_1)(0x80002, lbl_804CBD00, handle);
    p = l2cu_find_rcb_by_psm(handle);
    if (p) {
        l2cu_release_rcb(p);
    } else if (l2cb[0] >= 2) {
        ((void (*)(int, const char *, int))LogMsg_1)(0x80001, lbl_804CBD34, handle);
    }
}

#pragma global_optimizer off
int L2CA_ConfigReq(void *handle, unsigned char *data)
{
    void *p;
    if (l2cb[0] >= 3)
        ((void (*)(int, const char *, void *))LogMsg_1)(0x80002, lbl_804CBFB0, handle);
    p = l2cu_find_ccb_by_cid(0, handle);
    if (!p) {
        if (l2cb[0] >= 2)
            ((void (*)(int, const char *, void *))LogMsg_1)(0x80001, lbl_804CBFD0, handle);
        return 0;
    }
    data[0x24] = 0;
    l2c_csm_execute(p, 0x17, data);
    return 1;
}

extern char lbl_804CBFFC[];
extern char lbl_804CC028[];
int L2CA_ConfigRsp(void *arg, unsigned short *data)
{
    void *entry;
    if (l2cb[0] >= 3)
        ((void (*)(int, void *, void *, unsigned short))LogMsg_2)(0x80002, lbl_804CBFFC, arg, *data);
    entry = l2cu_find_ccb_by_cid(0, arg);
    if (entry == 0) {
        if (l2cb[0] >= 2)
            ((void (*)(int, void *, void *))LogMsg_1)(0x80001, lbl_804CC028, arg);
        return 0;
    }
    if (*data == 0)
        l2c_csm_execute(entry, 0x18, data);
    else
        l2c_csm_execute(entry, 0x19, data);
    return 1;
}

#pragma global_optimizer reset
extern unsigned char lbl_804CC054[], lbl_804CC078[];
extern void *l2cu_find_ccb_by_cid(int, void *);
extern void l2c_csm_execute(void *, int, void *);
int L2CA_DisconnectReq(void *arg)
{
    void *entry;
    if (l2cb[0] >= 3)
        ((void (*)(int, void *, void *))LogMsg_1)(0x80002, lbl_804CC054, arg);
    entry = l2cu_find_ccb_by_cid(0, arg);
    if (entry == 0) {
        if (l2cb[0] >= 2)
            ((void (*)(int, void *, void *))LogMsg_1)(0x80001, lbl_804CC078, arg);
        return 0;
    }
    l2c_csm_execute(entry, 0x1a, 0);
    return 1;
}

extern unsigned char lbl_804CC0A4[], lbl_804CC0C8[];
int L2CA_DisconnectRsp(void *arg)
{
    void *entry;
    if (l2cb[0] >= 3)
        ((void (*)(int, void *, void *))LogMsg_1)(0x80002, lbl_804CC0A4, arg);
    entry = l2cu_find_ccb_by_cid(0, arg);
    if (entry == 0) {
        if (l2cb[0] >= 2)
            ((void (*)(int, void *, void *))LogMsg_1)(0x80001, lbl_804CC0C8, arg);
        return 0;
    }
    l2c_csm_execute(entry, 0x1b, 0);
    return 1;
}

int L2CA_SetIdleTimeout(int arg, int value, int flag)
{
    void *p;
    unsigned char *entry;

    if (flag == 0) {
        *(unsigned short *)(l2cb + 0x7ba) = value;
    } else {
        p = l2cu_find_ccb_by_cid(0, (void *)arg);
        if (p == 0) {
            if (l2cb[0] >= 2)
                ((void (*)(int, unsigned char *, int))LogMsg_1)(0x80001, lbl_804CC228, arg);
            return 0;
        }
        entry = *(unsigned char **)((char *)p + 0x10);
        if (entry != 0 && entry[0] != 0 && *(int *)(entry + 4) == 4)
            *(unsigned short *)(entry + 0x58) = value;
        else
            return 0;
    }
    return 1;
}

unsigned char L2CA_SetTraceLevel(unsigned int v) {
    if (v != 0xff) {
        l2cb[0] = v;
    }
    return l2cb[0];
}

int App_MEMalloc();
void L2CA_RegisterCompression(void)
{
}

extern void l2c_csm_closed(void *, int, void *);
extern void l2c_csm_orig_w4_sec_comp(void *, int, void *);
extern void l2c_csm_term_w4_sec_comp(void *, int, void *);
extern void l2c_csm_w4_l2cap_connect_rsp(void *, int, void *);
extern void l2c_csm_w4_l2ca_connect_rsp(void *, int, void *);
extern void l2c_csm_config(void *, int, void *);
extern void l2c_csm_open(void *, int, void *);
extern void l2c_csm_w4_l2cap_disconnect_rsp(void *, int, void *);
extern void l2c_csm_w4_l2ca_disconnect_rsp(void *, int, void *);
void l2c_csm_execute(void *entry, int event, void *data)
{
    switch (((unsigned int *)entry)[1]) {
    case 0: l2c_csm_closed(entry, event, data); return;
    case 1: l2c_csm_orig_w4_sec_comp(entry, event, data); return;
    case 2: l2c_csm_term_w4_sec_comp(entry, event, data); return;
    case 3: l2c_csm_w4_l2cap_connect_rsp(entry, event, data); return;
    case 4: l2c_csm_w4_l2ca_connect_rsp(entry, event, data); return;
    case 5: l2c_csm_config(entry, event, data); return;
    case 6: l2c_csm_open(entry, event, data); return;
    case 7: l2c_csm_w4_l2cap_disconnect_rsp(entry, event, data); return;
    case 8: l2c_csm_w4_l2ca_disconnect_rsp(entry, event, data); return;
    }
}

#pragma opt_loop_invariants off
void l2c_link_sec_comp(void *address, int unused, unsigned int enabled)
{
    unsigned char args[7];
    char *entry;
    char *next;
    int event;
    args[6] = enabled;
    memcpy(args, address, 6);
    entry = l2cu_find_lcb_by_bd_addr(address);
    if (!entry) {
        if (l2cb[0] >= 2)
            LogMsg_0(0x80001, lbl_804CCCC4);
        return;
    }
    event = -(int)(((unsigned int)__cntlzw(enabled) >> 5) & 1);
    for (entry = *(char **)(entry + 8); entry; entry = next) {
        next = *(char **)(entry + 8);
        l2c_csm_execute(entry, (unsigned char)((signed char)event + 8), args);
    }
}
int l2c_link_hci_disc_comp(unsigned short id, int reason)
{
    char *entry;
    int result = 1;
    unsigned char arg = reason;
    entry = l2cu_find_lcb_by_handle(id);
    if (!entry) {
        result = 0;
    } else {
        char *node;
        char *next;
        if (btm_cb[0x27bf] != 0xe)
            btm_cb[0x27bf] = arg;
        for (node = *(char **)(entry + 8); node; node = next) {
            next = *(char **)(node + 8);
            l2c_csm_execute(node, 3, &arg);
        }
        btm_sco_acl_removed(entry + 0x2a);
        l2cu_release_lcb(entry);
    }
    if (l2cu_find_lcb_by_state(1))
        l2cu_create_conn();
    return result;
}

int l2c_link_hci_qos_violation(unsigned short id)
{
    char *node = l2cu_find_lcb_by_handle(id);
    if (!node)
        return 0;
    for (node = *(char **)(node + 8); node; node = *(char **)(node + 8)) {
        if (*(int *)(*(char **)(node + 0x30) + 0x20))
            l2c_csm_execute(node, 6, 0);
    }
    return 1;
}

void l2c_link_processs_num_bufs(unsigned short v)
{
    *(unsigned short*)(l2cb + 2) = v;
    *(unsigned short*)(l2cb + 4) = v;
}

#pragma global_optimizer off
int l2cap_link_chk_pkt_end(void)
{
    unsigned char *entry = *(unsigned char **)(l2cb + 0x7bc);
    unsigned char *p, *data;
    if (entry == 0 || (p = *(unsigned char **)(entry + 0x50)) == 0)
        return 1;
    data = p + *(unsigned short *)(p + 4);
    if ((unsigned short)(data[12] + (data[13] << 8)) > *(unsigned short *)(p + 2) - 8)
        return 0;
    *(void **)(entry + 0x50) = 0;
    return 1;
}
#pragma global_optimizer reset
void l2c_link_role_changed(void *id, unsigned char value)
{
    extern char *l2cu_find_lcb_by_bd_addr(void *);
    void l2cu_create_conn_after_switch();
    char *entry = l2cu_find_lcb_by_bd_addr(id);
    if (entry)
        entry[0x30] = value;
    {
    unsigned char *p = l2cb + 8;
    int i = 0;
    do {
        if (p[0] && *(int *)(p + 4) == 2)
            l2cu_create_conn_after_switch(p);
        i++;
        p += 0x5c;
    } while (i < 4);
    }
}

void l2c_link_role_change_failed(void)
{
    void l2cu_create_conn_after_switch();
    unsigned char *p = l2cb + 8;
    int i = 0;
    do {
        if (p[0] && *(int *)(p + 4) == 2)
            l2cu_create_conn_after_switch(p);
        i++;
        p += 0x5c;
    } while (i < 4);
}

void l2c_pin_code_request(void *key)
{
    char *p = l2cu_find_lcb_by_bd_addr(key);
    if (p && *(int *)(p + 8) == 0)
        btu_start_timer(p + 0x10, 2, 0x78);
}

extern void l2c_link_timeout(void *);
extern void l2c_process_held_packets(int);
#pragma global_optimizer off
void l2c_process_timeout(void *message)
{
    char *p = message;
    switch (*(unsigned short *)(p + 0x14)) {
    case 2:
        l2c_link_timeout(*(void **)(p + 0x10));
        break;
    case 3:
        l2c_csm_execute(*(void **)(p + 0x10), 0x1e, 0);
        break;
    case 4:
        l2c_process_held_packets(1);
        break;
    case 0x49:
        break;
    }
}

extern void l2c_link_adjust_allocation(int, void *);
void *l2cu_allocate_lcb(void *id)
{
    unsigned char *p = l2cb + 8;
    int i;
    for (i = 0; i < 4; i++, p += 0x5c) {
        if (p[0] == 0) {
            memset(p, 0, 0x5c);
            p[0] = 1;
            memcpy(p + 0x2a, id, 6);
            *(int *)(p + 4) = 0;
            *(unsigned short *)(p + 0x28) = 0xffff;
            *(int *)(p + 0x50) = 0;
            *(unsigned short *)(p + 0x32) = 0xffff;
            *(void **)(p + 0x20) = p;
            *(unsigned short *)(p + 0x38) = 0;
            *(unsigned short *)(p + 0x58) = *(unsigned short *)(l2cb + 0x7ba);
            p[0x31] = 0;
            *(unsigned short *)(l2cb + 0x7b8) += 1;
            l2c_link_adjust_allocation(*(unsigned short *)(l2cb + 0x7b8) - 1, p);
            return p;
        }
    }
    return 0;
}

char *l2cu_find_lcb_by_bd_addr(void *key)
{
    int i;
    unsigned char *p;
    for (i = 0, p = l2cb + 8; i < 4; i++, p += 0x5c) {
        if (p[0] && memcmp(p + 0x2a, key, 6) == 0)
            return (char *)p;
    }
    return 0;
}

char *l2cu_find_lcb_by_handle(unsigned short id)
{
    unsigned char *p = l2cb;
    int i;
    p += 8;
    for (i = 0; i < 4; ++i, p += 0x5c) {
        if (p[0] && *(unsigned short *)(p + 0x28) == id)
            return (char *)p;
    }
    return 0;
}

#pragma global_optimizer reset

unsigned char l2cu_get_conn_role(void)
{
    return l2cb[1];
}

unsigned char *l2cu_build_header(unsigned short a, int b, int c, int d)
{
    unsigned char *p = GKI_getpoolbuf(2);
    int v, h;

    if (p == 0)
        return 0;
    h = b + 0xc;
    v = a | 0x2000;
    p[8] = (unsigned char)v;
    p[9] = (unsigned char)(v >> 8);
    p[0xa] = (unsigned char)(b + 8);
    p[0xb] = (unsigned char)((b + 8) >> 8);
    p[0xc] = (unsigned char)(b + 4);
    p[0xd] = (unsigned char)((b + 4) >> 8);
    p[0xe] = 1;
    p[0xf] = 0;
    *(unsigned short *)(p + 4) = 0;
    *(unsigned short *)(p + 2) = (unsigned short)h;
    p[0x10] = (unsigned char)c;
    p[0x11] = (unsigned char)d;
    p[0x12] = (unsigned char)h;
    p[0x13] = (unsigned char)(h >> 8);
    return p;
}

void l2cu_send_peer_connect_req(int param_1)
{
    extern unsigned char *l2cu_build_header(unsigned short, int, int, int);
    extern void l2c_link_check_send_pkts(void *, int, void *);
    extern char lbl_804CD1AC[];
    unsigned char *packet;
    unsigned char cVar1;

    cVar1 = *(char *)(*(int *)(param_1 + 0x10) + 0x31) + 1;
    *(char *)(*(int *)(param_1 + 0x10) + 0x31) = cVar1;
    *(char *)(param_1 + 0x35) = cVar1;
    packet = l2cu_build_header(*(unsigned short *)(*(int *)(param_1 + 0x10) + 0x28), 4, 2, cVar1);
    if (packet == 0) {
        if (l2cb[0] >= 2)
            ((void (*)(int, const char *))LogMsg_0)(0x80001, lbl_804CD1AC);
        return;
    }
    packet[0x14] = *(unsigned short *)(*(int *)(param_1 + 0x30) + 2);
    packet[0x15] = *(unsigned short *)(*(int *)(param_1 + 0x30) + 2) >> 8;
    packet[0x16] = *(unsigned short *)(param_1 + 0x14);
    packet[0x17] = *(unsigned short *)(param_1 + 0x14) >> 8;
    l2c_link_check_send_pkts((void *)*(int *)(param_1 + 0x10), 0, packet);
}

void l2cu_send_peer_connect_rsp(unsigned char *p, unsigned short a, unsigned short b)
{
    extern unsigned char *l2cu_build_header(unsigned short, int, int, int);
    extern void l2c_link_check_send_pkts(void *, int, void *);
    extern char lbl_804CD1AC[];
    unsigned char *packet = l2cu_build_header(*(unsigned short *)(*(int *)(p + 0x10) + 0x28), 8, 3, *(unsigned char *)(p + 0x36));
    if (packet == 0) {
        if (l2cb[0] >= 2)
            ((void (*)(int, const char *))LogMsg_0)(0x80001, lbl_804CD1AC);
        return;
    }
    packet[0x14] = *(unsigned short *)(p + 0x14);
    packet[0x15] = *(unsigned short *)(p + 0x14) >> 8;
    packet[0x16] = *(unsigned short *)(p + 0x16);
    packet[0x17] = *(unsigned short *)(p + 0x16) >> 8;
    packet[0x18] = a;
    packet[0x19] = a >> 8;
    packet[0x1a] = b;
    packet[0x1b] = b >> 8;
    l2c_link_check_send_pkts((void *)*(int *)(p + 0x10), 0, packet);
}

void l2cu_reject_connection(unsigned char *p, int a, int b, unsigned short c)
{
    extern unsigned char *l2cu_build_header(unsigned short, int, int, int);
    extern void l2c_link_check_send_pkts(void *, int, void *);
    extern char lbl_804CD1AC[];
    unsigned char *packet = l2cu_build_header(*(unsigned short *)(p + 0x28), 8, 3, b);
    if (packet == 0) {
        if (l2cb[0] >= 2)
            ((void (*)(int, const char *))LogMsg_0)(0x80001, lbl_804CD1AC);
        return;
    }
    ((volatile unsigned char *)packet)[0x14] = 0;
    ((volatile unsigned char *)packet)[0x15] = 0;
    packet[0x16] = a;
    packet[0x17] = a >> 8;
    packet[0x18] = c;
    packet[0x19] = c >> 8;
    packet[0x1a] = 0;
    packet[0x1b] = 0;
    l2c_link_check_send_pkts(p, 0, packet);
}

void WPADControlMotor(int, int);
unsigned char *l2cu_build_header(unsigned short, int, int, int);
void l2c_link_check_send_pkts(void *, int, void *);
extern char lbl_804CD1AC[];
void GKI_enqueue(void *, void *);
unsigned char *l2cu_build_header(unsigned short, int, int, int);
void l2c_link_check_send_pkts(void *, int, void *);
extern char lbl_804CD1AC[];
void l2cu_send_peer_disc_rsp(unsigned char *p, int a, int b, unsigned short c)
{
    unsigned char *packet = l2cu_build_header(*(unsigned short *)(p + 0x28), 4, 7, a);
    if (packet == 0) {
        if (l2cb[0] >= 2)
            ((void (*)(int, const char *))LogMsg_0)(0x80001, lbl_804CD1AC);
        return;
    }
    packet[0x14] = b;
    packet[0x15] = b >> 8;
    packet[0x16] = c;
    packet[0x17] = c >> 8;
    *(unsigned short *)(packet + 6) = 0;
    GKI_enqueue(p + 0x44, packet);
    l2c_link_check_send_pkts(p, 0, 0);
}

void l2cu_send_peer_info_rsp(void *self, int flags, unsigned short value)
{
    unsigned char *packet = l2cu_build_header(*(unsigned short *)((char *)self + 0x28), 4, 0xb, flags);
    if (packet == 0) {
        if (l2cb[0] >= 2)
            ((void (*)(int, void *))LogMsg_0)(0x80001, lbl_804CD1AC);
    } else {
        packet[0x14] = value;
        packet[0x15] = value >> 8;
        packet[0x16] = 1;
        packet[0x17] = 0;
        l2c_link_check_send_pkts(self, 0, packet);
    }
}

void *l2cu_find_ccb_by_cid(int owner, void *arg)
{
    unsigned int handle = (unsigned int)arg;
    unsigned char *entry = 0;
    if (handle >= 0x40) {
        unsigned char *base = l2cb + (unsigned short)(handle - 0x40) * 0x7c;
        entry = base + 0x178;
        if (base[0x178] == 0)
            entry = 0;
        else if (owner != 0 && (unsigned int)owner != *(unsigned int *)(entry + 0x10))
            entry = 0;
    }
    return entry;
}

#pragma optimize_for_size on
unsigned char *l2cu_allocate_rcb(unsigned short value)
{
    unsigned char *entry = l2cb + 0x650;
    unsigned short i;
    for (i = 0; i < 8; i++, entry += 0x2c) {
        if (entry[0] == 0) {
            entry[0] = 1;
            *(unsigned short *)(entry + 2) = value;
            return entry;
        }
    }
    return 0;
}
#pragma optimize_for_size reset

void l2cu_release_rcb(unsigned char* p)
{
    p[0] = 0;
    *(unsigned short*)(p + 2) = 0;
}

extern char lbl_804CDEE8[];
extern char lbl_804CDEF8[];
#pragma global_optimizer off
#pragma optimize_for_size on
unsigned char *l2cu_find_rcb_by_psm(int handle)
{
    unsigned char *entry = l2cb + 0x650;
    int i;
    for (i = 0; i < 2; ++i) {
        if (entry[0] != 0 && *(unsigned short *)(entry + 2) == (unsigned int)handle)
            return entry;
        entry += 0x2c;
        if (entry[0] != 0 && *(unsigned short *)(entry + 2) == (unsigned int)handle)
            return entry;
        entry += 0x2c;
        if (entry[0] != 0 && *(unsigned short *)(entry + 2) == (unsigned int)handle)
            return entry;
        entry += 0x2c;
        if (entry[0] != 0 && *(unsigned short *)(entry + 2) == (unsigned int)handle)
            return entry;
        entry += 0x2c;
    }
    return 0;
}
#pragma optimize_for_size reset
#pragma global_optimizer reset
void l2cu_process_peer_cfg_rsp(unsigned int *dst, unsigned int *src)
{
    unsigned int a, b;
    if (((unsigned char *)src)[6] == 0) return;
    a = src[2];
    b = src[3];
    dst[22] = a;
    dst[23] = b;
    a = src[4];
    b = src[5];
    dst[24] = a;
    dst[25] = b;
    a = src[6];
    b = src[7];
    dst[26] = a;
    dst[27] = b;
}

void l2cu_process_our_cfg_rsp(unsigned int *dst, unsigned int *src)
{
    unsigned int a, b;
    if (((unsigned char *)src)[6] == 0) return;
    a = src[2];
    b = src[3];
    dst[16] = a;
    dst[17] = b;
    a = src[4];
    b = src[5];
    dst[18] = a;
    dst[19] = b;
    a = src[6];
    b = src[7];
    dst[20] = a;
    dst[21] = b;
}

void l2cu_device_reset(void)
{
    int i;
    unsigned char *p;
    for (i = 0, p = l2cb + 8; i < 4; i++, p += 0x5c) {
        if (p[0] && *(unsigned short *)(p + 0x28) != 0xffff)
            l2c_link_hci_disc_comp(*(unsigned short *)(p + 0x28), 0xff);
    }
}

extern unsigned char* BTM_ReadLocalFeatures(void);
extern unsigned char* BTM_InqDbRead(unsigned char*);
extern unsigned char btsnd_hcic_create_conn(unsigned char*, int, int, int, int, int);
extern void LogMsg_0(int, const char*);
extern void btu_start_timer(void*, short, int);
extern void l2cu_release_lcb(void*);
extern char lbl_804CD250[];
void l2cu_create_conn_after_switch(void *self)
{
    unsigned char *p = self;
    unsigned char *o;
    int a, b, c;
    unsigned char n;

    n = *BTM_ReadLocalFeatures();
    *(int *)(p + 4) = 3;
    o = BTM_InqDbRead(p + 0x2a);
    if (o) {
        a = *(unsigned short *)o;
        b = o[0xb];
        c = o[0xd];
        a |= 0x8000;
    } else {
        b = 1;
        c = 0;
        a = 0;
    }
    if (btsnd_hcic_create_conn(p + 0x2a, 0x18, b, c, a, (n >> 5) & 1) == 0) {
        if (l2cb[0] >= 1)
            LogMsg_0(0x80000, lbl_804CD250);
        l2cu_release_lcb(p);
        return;
    }
    btu_start_timer(p + 0x10, 2, 0x3c);
}

int l2cu_find_lcb_by_state(int id)
{
    unsigned char *p = l2cb + 8;
    int i;
    for (i = 0; i < 4; i++, p += 0x5c) {
        if (p[0] && *(int *)(p + 4) == id)
            return (int)p;
    }
    return 0;
}

void RFCOMM_Init(void)
{
    memset(lbl_80548508, 0, 0x418);
    lbl_80548508[0x65] = 1;
    lbl_80548508[0x414] = 5;
    rfcomm_l2cap_if_init();
}

void PORT_StartInd(void *self)
{
    unsigned char *entry;
    int remaining;
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, const char *))LogMsg_0)(0x90003, lbl_804CD2E8);
    entry = lbl_80548508 + 0x68;
    for (remaining = 5; remaining > 0; --remaining, entry += 0xa4) {
        void *owner = *(void **)(entry + 0x6c);
        if (owner == 0 || owner == self) {
            RFCOMM_StartRsp(self, 0);
            return;
        }
    }
    RFCOMM_StartRsp(self, 1);
}

#pragma global_optimizer off
void PORT_ControlCnf(unsigned char *self)
{
    unsigned char *p = port_find_mcb_dlci_port(self, 0);
    unsigned int state = 0;
    unsigned char flag;
    if (lbl_80548508[0x414] >= 4)
        LogMsg_0(0x90003, (const char *)lbl_804CD468);
    if (p) {
        flag = p[0x64];
        if ((flag & 2) == 0) {
            flag |= 2;
            p[0x64] = flag;
            if (flag & 4)
                state = *(unsigned int *)(p + 0x88) & 0x200;
        }
        if (flag & 4)
            state |= port_rfc_send_tx_data(p);
        if (state && *(void (**)(unsigned int, unsigned char))(p + 0x8c))
            (*(void (**)(unsigned int, unsigned char))(p + 0x8c))(state, p[0]);
    }
}

void PORT_LineStatusInd(unsigned char *self, unsigned int param_2, unsigned int param_3)
{
    unsigned char *p = port_find_mcb_dlci_port(self, 0);
    unsigned int state = 0;
    void (*cb)(unsigned int, unsigned char);
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, const char *))LogMsg_0)(0x90003, lbl_804CD468);
    if (p) {
        p[0xf] |= param_3;
        if (param_3 & 2)
            state |= 0x2000;
        if (param_3 & 1)
            state |= 0x40;
        if (param_3 & 0xfc)
            state |= 0x80;
        cb = *(void (**)(unsigned int, unsigned char))(p + 0x8c);
        if (cb) {
            state &= *(unsigned int *)(p + 0x88);
            if (state)
                cb(state, p[0]);
        }
    }
}

#pragma global_optimizer reset
void PORT_DlcReleaseInd(unsigned char *self, unsigned int index)
{
    unsigned char *entry = port_find_mcb_dlci_port(self, index);
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, const char *))LogMsg_0)(0x90003, lbl_804CD48C);
    if (entry)
        port_rfc_closed(entry, 0x13);
}

void PORT_CloseInd(unsigned int id)
{
    unsigned char *entry;
    int i;
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, const char *))LogMsg_0)(0x90003, lbl_804CD4A0);
    entry = lbl_80548508 + 0x68;
    i = 0;
    do {
        if (*(unsigned int *)(entry + 0x6c) == id)
            port_rfc_closed(entry, 0x10);
        ++i;
        entry += 0xa4;
    } while (i < 5);
    rfc_release_multiplexer_channel((void *)id);
}

void Port_TimeOutCloseMux(unsigned int id)
{
    extern unsigned char lbl_80548508[];
    extern char lbl_804CD4B0[];
    extern void port_rfc_closed(void *, int);
    unsigned char *p;
    int i;
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, void *))LogMsg_0)(0x90003, lbl_804CD4B0);
    p = lbl_80548508 + 0x68;
    i = 0;
    do {
        if (*(unsigned int *)(p + 0x6c) == id)
            port_rfc_closed(p, 0x12);
        i++;
        p += 0xa4;
    } while (i < 5);
}

extern const char lbl_804CD6A8[];
extern void rfc_check_mcb_active(unsigned char *);
void port_release_port(unsigned char *self)
{
    int *p;
    while (GKI_dequeue((int *)(self + 0x30)))
        GKI_freebuf((int *)(self + 0x30));
    *(int *)(self + 0x40) = 0;
    while (GKI_dequeue((int *)(self + 0x18)))
        GKI_freebuf((int *)(self + 0x18));
    *(int *)(self + 0x28) = 0;
    self[2] = 0;
    if (!self[0x68]) {
        if (lbl_80548508[0x414] >= 5)
            ((void (*)(int, const char *))LogMsg_0)(0x90004, lbl_804CD6A8);
        p = (int *)*(int *)(self + 0x6c);
        if (p) {
            *(unsigned char *)((unsigned char *)p + self[0xd] + 0x24) = 0;
            rfc_check_mcb_active((unsigned char *)*(int *)(self + 0x6c));
        }
        rfc_port_timer_stop(self);
        memset(self, 0, 0xa4);
    }
}

#pragma global_optimizer off
unsigned char *port_find_mcb_dlci_port(unsigned char *p, unsigned int index)
{
    extern unsigned char lbl_80548508[];
    unsigned char slot;
    if (!p)
        return 0;
    if (index > 0x3d)
        return 0;
    slot = (p + index)[0x24];
    if (!slot)
        return 0;
    return lbl_80548508 + (slot - 1) * 0xa4 + 0x68;
}
#pragma global_optimizer reset
unsigned char *port_find_dlci_port(unsigned int id)
{
    extern unsigned char lbl_80548508[];
    unsigned int odd = id & 1;
    int previous = id - 1;
    unsigned short i;
    for (i = 0; i < 5; i++) {
        unsigned char *p = lbl_80548508 + i * 0xa4 + 0x68;
        if (p[1] && *(unsigned int *)(p + 0x6c) == 0) {
            unsigned char slot = p[0xd];
            if (slot == id)
                return p;
            if (odd && (int)slot == previous) {
                p[0xd] = slot + 1;
                return p;
            }
        }
    }
    return 0;
}
#pragma optimize_for_size reset
int port_flow_control_user(unsigned char *entry)
{
    unsigned char *other;
    unsigned int state = 0;
    if (entry[0x24] != 0 || (other = *(unsigned char **)(entry + 0x6c)) == 0 ||
        other[0x71] == 0 || *(unsigned int *)(entry + 0x28) > 8000 ||
        *(unsigned short *)(entry + 0x20) > 0x10)
        state = 1;
    if (entry[0x25] == state)
        return 0;
    entry[0x25] = state;
    if (state != 0)
        return 0x10000;
    return 0x30000;
}

unsigned int port_get_signal_changes(unsigned char *entry, unsigned int old, unsigned int value)
{
    unsigned int changed = value ^ old;
    unsigned int flags = 0;
    if (changed & 1) {
        flags |= 0x10;
        if (value & 1) flags |= 0x800;
    }
    if (changed & 2) {
        flags |= 8;
        if (value & 2) flags |= 0x400;
    }
    if (changed & 4) flags |= 0x100;
    if (changed & 8) {
        flags |= 0x20;
        if (value & 8) flags |= 0x1000;
    }
    return *(unsigned int *)(entry + 0x88) & flags;
}

extern void L2CA_Register(int);
extern void RFCOMM_ConnectInd(int, int, unsigned int, unsigned char);
extern void RFCOMM_ConnectCnf(void);
extern void RFCOMM_ConfigInd(void);
extern void RFCOMM_ConfigCnf(void);
extern void RFCOMM_DisconnectInd(void);
extern void RFCOMM_QoSViolationInd(void);
extern void RFCOMM_BufDataInd(void);
extern void RFCOMM_CongestionStatusInd(void);
#pragma global_optimizer off
void rfcomm_l2cap_if_init(void)
{
    void (**callbacks)(void) = (void (**)(void))(lbl_80548508 + 0x14);
    callbacks[0] = (void (*)(void))RFCOMM_ConnectInd;
    callbacks[1] = RFCOMM_ConnectCnf;
    callbacks[2] = 0;
    callbacks[3] = RFCOMM_ConfigInd;
    callbacks[4] = RFCOMM_ConfigCnf;
    callbacks[5] = RFCOMM_DisconnectInd;
    callbacks[6] = 0;
    callbacks[7] = RFCOMM_QoSViolationInd;
    callbacks[8] = RFCOMM_BufDataInd;
    callbacks[9] = RFCOMM_CongestionStatusInd;
    L2CA_Register(3);
}

void RFCOMM_ConnectInd(int a, int b, unsigned int c, unsigned char d)
{
    unsigned char local;
    int r;
    local = d;
    r = rfc_alloc_multiplexer_channel(a, 0);
    ((unsigned int*)(lbl_80548508 + 0x3c))[b - 0x40] = r;
    if (r == 0) {
        L2CA_ConnectRsp(a, local, b, 4, 0);
    } else {
        *(short*)(r + 0x68) = b;
        rfc_mx_sm_execute((void*)r, 0xa, (unsigned short*)&local);
    }
}

#pragma global_optimizer reset
extern unsigned char hcisu_h2_cb[];
void UUSB_Register(void *);
void UUSB_Open(void *, void (*)(void));
void UUSB_Close(void);
void UUSB_Unregister(void);
void hcisu_h2_send_msg_now(void *, int);
void RFCOMM_QoSViolationInd(void)
{
}

extern unsigned char lbl_80548508[];
extern char lbl_804CA8A8[];
void rfc_save_lcid_mcb(unsigned int v, int i)
{
    ((unsigned int*)(lbl_80548508 + 0x3c))[i - 0x40] = v;
}

void rfc_mx_sm_execute(void* self, int event, unsigned short* data)
{
    switch ((unsigned int)*(unsigned char*)((char*)self + 0x6c)) {
    case 0: rfc_mx_sm_state_idle(self, event, data); return;
    case 1: rfc_mx_sm_state_wait_conn_cnf(self, event, data); return;
    case 2: rfc_mx_sm_state_configure(self, event, data); return;
    case 3: rfc_mx_sm_sabme_wait_ua(self, event, data); return;
    case 4: rfc_mx_sm_state_wait_sabme(self, event, data); return;
    case 5: rfc_mx_sm_state_connected(self, event, data); return;
    case 6: rfc_mx_sm_state_disc_wait_ua(self, event, data); return;
    }
}

extern int _initialized;
extern unsigned char _wcb[];
extern char lbl_804D108C[];
extern int rfc_alloc_multiplexer_channel(int, int);
extern void L2CA_ConnectRsp(int, int, int, int, int);
extern void rfc_mx_sm_execute(void*, int, unsigned short*);
extern void rfc_mx_sm_state_idle(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_conn_cnf(void*, int, unsigned short*);
extern void rfc_mx_sm_state_configure(void*, int, unsigned short*);
extern void rfc_mx_sm_sabme_wait_ua(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_sabme(void*, int, unsigned short*);
extern void rfc_mx_sm_state_connected(void*, int, unsigned short*);
extern void rfc_mx_sm_state_disc_wait_ua(void*, int, unsigned short*);
extern unsigned char lbl_804CDAE8[];
extern void rfc_port_sm_state_closed(void);
extern void rfc_port_sm_sabme_wait_ua(void);
extern void rfc_port_sm_orig_wait_sec_check(void);
extern void rfc_port_sm_term_wait_sec_check(void);
extern void rfc_port_sm_opened(void);
extern void rfc_port_sm_disc_wait_ua(void);
void rfc_port_sm_execute(int self, int event, int data)
{
    int e = event;
    if (self == 0) {
        if (lbl_80548508[0x414] >= 2) {
            ((void (*)(int, void*, int))LogMsg_1)(0x90001, lbl_804CDAE8, e);
        }
        return;
    }
    switch (*(unsigned char*)(self + 0x68)) {
    case 0: rfc_port_sm_state_closed(); break;
    case 1: rfc_port_sm_sabme_wait_ua(); break;
    case 2: rfc_port_sm_orig_wait_sec_check(); break;
    case 3: rfc_port_sm_term_wait_sec_check(); break;
    case 4: rfc_port_sm_opened(); break;
    case 5: rfc_port_sm_disc_wait_ua(); break;
    }
}
#pragma global_optimizer reset
void rfc_process_rls(unsigned char *p, int status, unsigned char *event)
{
    unsigned char *entry;
    unsigned char flags;
    if (status) {
        PORT_LineStatusInd(p, event[0], event[9]);
        rfc_send_rls(p, event[0], 0, event[9]);
    } else {
        entry = port_find_mcb_dlci_port(p, event[0]);
        if (entry) {
            flags = entry[0x69];
            if (!(flags & 0x10)) {
                goto done;
            } else {
                entry[0x69] = flags & ~0x10;
                rfc_port_timer_stop(entry);
            }
        }
    }
done:
    return;
}
#pragma global_optimizer reset
void rfc_process_nsc(void) { }

void rfc_process_test_rsp(int a, void* b)
{
    GKI_freebuf(b);
}

void rfc_process_fcon(unsigned char *p, int status)
{
    if (status) {
        lbl_80548508[0x64] = 0;
        rfc_send_fcon(p, 0);
        if (p[0x73] == 0)
            PORT_FlowInd(p, 0, 1);
    }
}

void rfc_process_fcoff(unsigned char *p, int status)
{
    if (status) {
        lbl_80548508[0x64] = 1;
        if (p[0x73] == 0)
            PORT_FlowInd(p, 0, 0);
        rfc_send_fcoff(p, 0);
    }
}

void rfc_process_l2cap_congestion(unsigned char *p, int mode)
{
    p[0x73] = mode;
    if (mode == 0)
        rfc_check_send_cmd(p, 0);
    if (lbl_80548508[0x64] == 0) {
        if (mode == 0)
            PORT_FlowInd(p, 0, 1);
        else
            PORT_FlowInd(p, 0, 0);
    }
}

void rfc_set_port_state(unsigned char *out, unsigned char *in)
{
    unsigned short *flags = (unsigned short *)(in + 0x12);
    if (*flags & 0x1)
        out[0] = in[10];
    if (*flags & 0x2)
        out[1] = in[11];
    if (*flags & 0x4)
        out[2] = in[12];
    if (*flags & 0x8)
        out[3] = in[13];
    if (*flags & 0x10)
        out[4] = in[14];
    if (*flags & 0x3f00)
        out[5] = in[15];
    if (*flags & 0x20)
        out[7] = in[16];
    if (*flags & 0x40)
        out[8] = in[17];
}

void RFCOMM_StartRsp(void *self, unsigned short value)
{
    unsigned short arg = value;
    rfc_mx_sm_execute(self, 7, &arg);
}

void RFCOMM_DlcEstablishReq(unsigned char *p, unsigned int index)
{
    unsigned char *entry = port_find_mcb_dlci_port(p, index);
    if (p[0x6c] != 5)
        PORT_DlcEstablishCnf(p, index, 0, 1);
    else
        rfc_port_sm_execute((int)entry, 9, 0);
}

void RFCOMM_DlcEstablishRsp(unsigned char *self, unsigned int index, int unused, unsigned short status)
{
    unsigned short result = status;
    unsigned char *p = port_find_mcb_dlci_port(self, index);
    if (self[0x6c] != 5 && result == 0)
        PORT_DlcReleaseInd(self, index);
    else
        rfc_port_sm_execute((int)p, 0xb, (int)&result);
}

extern void rfc_send_pn(char *, int, int, int, int, int);
void RFCOMM_ParNegRsp(char *self, int a, int b, int c, int e)
{
    if ((unsigned char)self[0x6c] == 5)
        rfc_send_pn(self, a, 0, b, c, e);
}

void RFCOMM_PortNegReq(unsigned char *self, unsigned int index, int mode)
{
    unsigned char *p = port_find_mcb_dlci_port(self, index);
    if (self[0x6c] != 5) {
        PORT_PortNegCnf(self, index, 0, 1);
    } else {
        if (mode == 0)
            p[0x69] |= 2;
        else
            p[0x69] |= 4;
        rfc_send_rpn(self, index, 1, mode, 0x3f7f);
        rfc_port_timer_start(p, 0x3c);
    }
}

void RFCOMM_PortNegRsp(char *self, int a, int b, int c)
{
    if ((unsigned char)self[0x6c] == 5)
        rfc_send_rpn(self, a, 0, b, c);
}

void RFCOMM_ControlReq(unsigned char *self, unsigned int index, int mode)
{
    unsigned char *p = port_find_mcb_dlci_port(self, index);
    if (!(p[2] == 2 && p[0x68] == 4))
        return;
    p[0x64] |= 1;
    p[0x69] |= 8;
    rfc_send_msc(self, index, 1, mode);
    rfc_port_timer_start(p, 0x3c);
}

#pragma global_optimizer off
void RFCOMM_FlowReq(unsigned char *p, unsigned int index, int enabled)
{
    unsigned char *entry = port_find_mcb_dlci_port(p, index);
    if (!(entry[2] == 2 && entry[0x68] == 4))
        return;
    entry[0x5e] = enabled == 0;
    entry[0x69] |= 8;
    rfc_send_msc(p, index, 1, entry + 0x5a);
    rfc_port_timer_start(entry, 0x3c);
}
#pragma global_optimizer reset
void RFCOMM_LineStatusReq(unsigned char *p, unsigned int index, unsigned int arg)
{
    unsigned char *entry = port_find_mcb_dlci_port(p, index);
    if (!(entry[2] == 2 && entry[0x68] == 4))
        return;
    entry[0x69] |= 0x10;
    rfc_send_rls(p, index, 1, arg);
    rfc_port_timer_start(entry, 0x3c);
}

extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void rfc_port_sm_execute(int, int, int);
void RFCOMM_DlcReleaseReq(unsigned char *p, unsigned int index)
{
    rfc_port_sm_execute((int)port_find_mcb_dlci_port(p, index), 12, 0);
}

void RFCOMM_DataReq(unsigned char *p, unsigned int index, int event)
{
    rfc_port_sm_execute((int)port_find_mcb_dlci_port(p, index), 0xe, event);
}

#pragma optimize_for_size on
void rfc_send_sabme(unsigned char *entry, unsigned char channel)
{
    extern unsigned char rfc_calc_fcs(unsigned short, const unsigned char *);
    unsigned char *p, *frame;
    unsigned char direction = 1;
    if (entry[0x6d] == 0)
        direction = 0;
    direction = (direction & 0x7f) << 1;
    p = GKI_getpoolbuf(2);
    if (p == 0)
        return;
    *(unsigned short *)(p + 4) = 9;
    frame = p + 0x11;
    frame[0] = direction | 1 | (channel << 2);
    frame[1] = 0x3f;
    frame[2] = 1;
    frame[3] = rfc_calc_fcs(3, frame);
    *(unsigned short *)(p + 2) = 4;
    rfc_check_send_cmd(entry, (int)p);
}

#pragma global_optimizer off
void rfc_send_ua(unsigned char *self, unsigned char channel)
{
  unsigned int new_var;
  extern unsigned char rfc_calc_fcs(unsigned short, const unsigned char *);
  unsigned char *payload;
  unsigned char *packet;
  unsigned int header;
  int flag = 1;
  if (self[0x6d] != 0)
  {
    flag = 0;
  }
  header = (flag & 0x7f) << 1;
  packet = GKI_getpoolbuf(2);
  if (packet != 0)
  {
    payload = packet + 0x11;
    *((unsigned short *) (packet + 4)) = 9;
    payload[0] = (header | 1) | (((unsigned int) channel) << 2);
    payload[1] = 0x73;
    payload[2] = 1;
    payload[new_var = 3] = rfc_calc_fcs(3, payload);
    *((unsigned short *) (packet + 2)) = 4;
    rfc_check_send_cmd(self, (int) packet);
  }
}

void rfc_send_dm(unsigned char *self, unsigned int flag, int level)
{
    extern unsigned char rfc_calc_fcs(unsigned short, const unsigned char *);
    int mode;
    unsigned int header;
    unsigned char *packet;
    unsigned char *payload;
    if (self[0x6d] == 0)
        mode = 1;
    else
        mode = 0;
    header = (mode & 0x7f) << 1;
    packet = GKI_getpoolbuf(2);
    if (packet != 0) {
        *(unsigned short *)(packet + 4) = 9;
        payload = packet + 0x11;
        payload[0] = (header | 1) | (flag << 2);
        payload[1] = ((-level | level) >> 31) & 0x10 | 0xf;
        payload[2] = 1;
        payload[3] = rfc_calc_fcs(3, payload);
        *(unsigned short *)(packet + 2) = 4;
        rfc_check_send_cmd(self, (int)packet);
    }
}

#pragma global_optimizer reset
void rfc_send_disc(unsigned char *self, unsigned char channel)
{
    extern unsigned char rfc_calc_fcs(unsigned short, const unsigned char *);
    int flag;
    int mode = self[0x6d];
    unsigned int header;
    unsigned char *packet;
    if (mode == 0)
        flag = 0;
    else
        flag = 1;
    header = (flag & 0x7f) << 1;
    packet = GKI_getpoolbuf(2);
    if (packet != 0) {
        unsigned char *payload = packet + 0x11;
        unsigned int control = (header | 1) | ((unsigned int)channel << 2);
        *(unsigned short *)(packet + 4) = 9;
        payload[0] = control;
        payload[1] = 0x53;
        payload[2] = 1;
        payload[3] = rfc_calc_fcs(3, payload);
        *(unsigned short *)(packet + 2) = 4;
        rfc_check_send_cmd(self, (int)packet);
    }
}

void rfc_send_pn(char *self, int a, int flag, int b, int c, int d)
{
    unsigned char *packet = GKI_getpoolbuf(2);
    unsigned char *frame;
    unsigned char *p;
    unsigned char low;
    unsigned char high;
    if (packet != 0) {
        *(unsigned short *)(packet + 4) = 0xc;
        frame = packet + 0x18;
        packet[0x14] = (((-flag | flag) >> 31) & 2) | 0x81;
        packet[0x15] = 0x11;
        packet[0x16] = a;
        packet[0x17] = c;
        if (flag != 0)
            frame[0] = 0;
        else
            frame[0] = lbl_80548508[0xb];
        p = frame + 1;
        low = b;
        high = b >> 8;
        p[0] = 0;
        p[1] = low;
        p[2] = high;
        p[3] = 0;
        p[4] = d;
        *(unsigned short *)(packet + 2) = 0xa;
        rfc_send_buf_uih((unsigned char *)self, 0, packet);
    }
}

#pragma optimize_for_size reset
void rfc_send_fcon(unsigned char *self, int flag)
{
    unsigned char *packet = GKI_getpoolbuf(2);
    if (packet != 0) {
        *(unsigned short *)(packet + 4) = 0xc;
        packet[0x14] = (((int)(-(unsigned int)flag | (unsigned int)flag) >> 31) & 2) | 0xa1;
        packet[0x15] = 1;
        *(unsigned short *)(packet + 2) = 2;
        rfc_send_buf_uih(self, 0, packet);
    }
}

void rfc_send_fcoff(unsigned char *p, int flag)
{
    unsigned char *packet = GKI_getpoolbuf(2);
    if (packet) {
        unsigned short len = 2;
        *(unsigned short *)(packet + 4) = 0xc;
        packet[0x14] = (((-flag | flag) >> 31) & 2) | 0x61;
        packet[0x15] = 1;
        *(unsigned short *)(packet + 2) = len;
        rfc_send_buf_uih(p, 0, packet);
    }
}

void rfc_send_rls(unsigned char *p, unsigned int size, int flag, unsigned int config)
{
    unsigned char *packet = GKI_getpoolbuf(2);
    if (packet) {
        unsigned int field = ((unsigned char)size << 2) | 3;
        *(unsigned short *)(packet + 4) = 0xc;
        packet[0x14] = (((-flag | flag) >> 31) & 2) | 0x51;
        packet[0x15] = 5;
        packet[0x16] = field;
        packet[0x17] = config | 1;
        *(unsigned short *)(packet + 2) = 4;
        rfc_send_buf_uih(p, 0, packet);
    }
}

void rfc_send_test(unsigned char *p, int flag, unsigned char *packet)
{
    unsigned short *len = (unsigned short *)(packet + 2);
    unsigned short *offset = (unsigned short *)(packet + 4);
    unsigned char *header;
    unsigned int command;
    if (*offset < 0x10) {
        unsigned char *src = *len + (packet + *offset) + 7;
        unsigned short i;
        unsigned char *dst = packet + *len + 0x17;
        for (i = 0; i < *len;) {
            unsigned char byte = *src;
            ++i;
            --src;
            *dst = byte;
            --dst;
        }
        *offset = 0x10;
    }
    command = (((-flag | flag) >> 31) & 2) | 0x21;
    *offset -= 2;
    header = packet + *offset;
    header[8] = command;
    header[9] = (*len << 1) | 1;
    *len += 2;
    rfc_send_buf_uih(p, 0, packet);
}

extern const unsigned char rfc_crctable[];
unsigned char rfc_calc_fcs(unsigned short count, const unsigned char *p)
{
    unsigned char check = 0xff;
    while (count--)
        check = rfc_crctable[check ^ *p++];
    return 0xff - check;
}

unsigned char rfc_check_fcs(unsigned short count, const unsigned char *p, unsigned char value)
{
    unsigned char check = 0xff;
    while (count--)
        check = rfc_crctable[check ^ *p++];
    return __cntlzw(rfc_crctable[check ^ value] - 0xcf) >> 5;
}

void rfc_release_multiplexer_channel(void *self)
{
    unsigned char *p = self;
    void *item;
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, char *))LogMsg_0)(0x90003, lbl_804CDEE8);
    btu_stop_timer((int)p);
    while ((item = GKI_dequeue((int *)(p + 0x18))) != 0)
        GKI_freebuf(item);
    memset(p, 0, 0x78);
    p[0x6c] = 0;
}

void rfc_timer_start(void *self, int arg)
{
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, char *, int))LogMsg_1)(0x90003, lbl_804CDEF8, arg);
    *(void **)((unsigned char *)self + 0x10) = self;
    btu_start_timer(self, 0xb, arg);
}

void rfc_timer_stop(int self)
{
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, char *))LogMsg_0)(0x90003, lbl_804CDEE8);
    btu_stop_timer(self);
}

void rfc_port_timer_start(unsigned char *entry, int ticks)
{
    extern const char lbl_804CDF18[];
    unsigned char *timer = entry + 0x70;
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, const char *, int))LogMsg_1)(0x90003, lbl_804CDF18, ticks);
    *(unsigned char **)(timer + 0x10) = entry;
    btu_start_timer(timer, 0xc, ticks);
}

extern const char lbl_804CDF18[];
extern const char lbl_804CDF3C[];
void rfc_port_timer_stop(unsigned char *entry)
{
    if (lbl_80548508[0x414] >= 4)
        LogMsg_0(0x90003, lbl_804CDF3C);
    btu_stop_timer((int)(entry + 0x70));
}

void rfc_check_mcb_active(unsigned char *self)
{
    unsigned short i;
    for (i = 0; i < 0x3d; i++) {
        if (self[(unsigned short)i + 0x24] != 0) {
            self[0x74] = 0;
            return;
        }
    }
    if (self[0x74] != 0) {
        int v = 0;
        self[0x74] = 0;
        rfc_mx_sm_execute(self, 8, (unsigned short *)v);
    } else {
        if (lbl_80548508[0x414] >= 4)
            ((void (*)(int, char *, int))LogMsg_1)(0x90003, lbl_804CDEF8, 2);
        *(void **)(self + 0x10) = self;
        btu_start_timer(self, 0xb, 2);
    }
}

void rfcomm_process_timeout(unsigned char *timer)
{
    int type = *(unsigned short *)(timer + 0x14);
    if (type == 0xc)
        goto other;
    if (type >= 0xc)
        return;
    if (type < 0xb)
        return;
    rfc_mx_sm_execute(*(void **)(timer + 0x10), 5, 0);
    return;
other:
    rfc_port_sm_execute(*(int *)(timer + 0x10), 5, 0);
}

#pragma global_optimizer off
void rfc_sec_check_complete(void* unused, unsigned char* self, unsigned char v)
{
    unsigned char local[8];
    local[0] = v;
    if (self[1] != 0 && (self[0x68] == 2 || self[0x68] == 3)) {
        rfc_port_sm_execute((int)self, 0xf, (int)local);
    }
}
#pragma global_optimizer reset
void rfc_inc_credit(unsigned char* self, unsigned short v)
{
    extern unsigned char lbl_804CDF60[];
    if (*(unsigned char*)(*(unsigned int*)(self + 0x6c) + 0x72) == 2) {
        *(unsigned short*)(self + 0x98) = *(unsigned short*)(self + 0x98) + v;
        if (lbl_80548508[0x414] >= 4)
            ((void (*)(int, void*, int))LogMsg_1)(0x90003, lbl_804CDF60, *(unsigned short*)(self + 0x98));
        if (self[0x24] == 1)
            PORT_FlowInd(*(unsigned char**)(self + 0x6c), self[0xd], 1);
    }
}
#pragma global_optimizer reset
void rfc_dec_credit(unsigned char* self)
{
    unsigned short n;
    if (*(unsigned char*)(*(unsigned int*)(self + 0x6c) + 0x72) != 2) return;
    n = *(unsigned short*)(self + 0x98);
    if (n != 0) {
        *(unsigned short*)(self + 0x98) = n - 1;
    }
    if (*(unsigned short*)(self + 0x98) != 0) return;
    self[0x24] = 1;
}

void rfc_check_send_cmd(unsigned char *self, int packet)
{
    void *item;
    if (packet != 0)
        GKI_enqueue(self + 0x18, (void *)packet);
    while (*(unsigned char *)(self + 0x73) == 0) {
        item = GKI_dequeue((int *)(self + 0x18));
        if (item == 0)
            break;
        L2CA_DataWrite(*(unsigned short *)(self + 0x68), item);
    }
}

int SDP_ServiceSearchRequest(int a, int b, int (*c)(int, int))
{
    unsigned char *v = (unsigned char *)sdp_conn_originate(a, b, (int)c);
    if (v == 0)
        return 0;
    v[0x474] = 0;
    *(int *)(v + 0x410) = b;
    *(int *)(v + 0x414) = (int)c;
    return 1;
}

int SDP_ServiceSearchAttributeRequest(int a, int b, int c)
{
    unsigned char *v = (unsigned char *)sdp_conn_originate(a, b, c);
    if (v == 0)
        return 0;
    v[0x474] = 0;
    *(int *)(v + 0x410) = b;
    *(int *)(v + 0x414) = c;
    v[0x475] = 1;
    return 1;
}

char *SDP_FindAttributeInRec(char *p, unsigned int id)
{
    char *node = *(char **)p;
    while (node) {
        if (*(unsigned short *)(node + 4) == id)
            return node;
        node = *(char **)node;
    }
    return 0;
}

#pragma optimize_for_size on
void *SDP_FindServiceInDb(void *self, unsigned id, void *after)
{
    void *group;
    void *entry;
    int type;
    void *child;
    if (after == 0)
        group = ((void **)self)[2];
    else
        group = ((void **)after)[1];
    while (group != 0) {
        for (entry = *(void **)group; entry; entry = *(void **)entry) {
            if (((unsigned short *)entry)[2] == 1 &&
                ((int)((unsigned short *)entry)[3] >> 12) == 6) {
                for (child = ((void **)entry)[2]; child; child = *(void **)child) {
                    type = ((unsigned short *)child)[3];
                    if ((type >> 12) == 3 && (type & 4095) == 2 &&
                        ((unsigned short *)child)[4] == id)
                        return group;
                }
                break;
            }
            if (((unsigned short *)entry)[2] == 3) {
                type = ((unsigned short *)entry)[3];
                if ((type >> 12) == 3 && (type & 4095) == 2 &&
                    ((unsigned short *)entry)[4] == id)
                    return group;
            }
        }
        group = ((void **)group)[1];
    }
    return 0;
}
#pragma optimize_for_size reset
extern unsigned char sdp_cb[];
unsigned char SDP_SetTraceLevel(unsigned int v) { if (v != 0xff) sdp_cb[0x4630] = v; return sdp_cb[0x4630]; }

unsigned int* sdp_db_find_record(unsigned int key)
{
    unsigned char* b = sdp_cb;
    unsigned int* p = (unsigned int*)(b + 0x1224);
    unsigned int* end = (unsigned int*)(b + 0x1224 + *(unsigned short*)(b + 0x1222) * 0x298);
    while (p < end) {
        if (*p == key) {
            return p;
        }
        p = (unsigned int*)((char*)p + 0x298);
    }
    return 0;
}

unsigned char* sdp_db_find_attr_in_rec(unsigned char* p, unsigned int lo, unsigned int hi)
{
    unsigned short n = *(unsigned short*)(p + 8);
    unsigned short i = 0;
    p += 0xc;
    while (i < n) {
        if (*(unsigned short*)(p + 8) >= lo && *(unsigned short*)(p + 8) <= hi) {
            return p;
        }
        i++;
        p += 0xc;
    }
    return 0;
}

int SDP_CreateRecord(void)
{
    unsigned char *b = sdp_cb;
    unsigned char *list = b + 0x121c;
    unsigned int id;
    unsigned char args[4];
    unsigned short n;
    if (*(unsigned short *)(list + 6) < 0x14) {
        memset(list + 8 + *(unsigned short *)(list + 6) * 0x298, 0, 0x298);
        n = *(unsigned short *)(list + 6);
        if (n != 0)
            id = *(unsigned int *)(list + 8 + (n - 1) * 0x298) + 1;
        else
            id = 0x10000;
        args[0] = id >> 24;
        *(unsigned int *)(list + 8 + n * 0x298 + n * 0) = id;
        args[1] = id >> 16;
        n = *(unsigned short *)(list + 6) + 1;
        *(unsigned short *)(list + 6) = n;
        args[2] = id >> 8;
        args[3] = id;
        SDP_AddAttribute(0, 1, 4, 4, args);
        n = *(unsigned short *)(list + 6);
        return *(unsigned int *)(list + 8 + (n - 1) * 0x298);
    }
    return 0;
}

extern const char lbl_804CE004[];
int SDP_AddAttribute(unsigned int, unsigned short, int, int, unsigned char *);
void SDP_AddUuidSequence(unsigned int a0, unsigned short a1, int count, unsigned short *src)
{
    unsigned char buf[0x50];
    unsigned char *p = buf;
    unsigned int i;
    for (i = 0; i < (unsigned int)count; i++) {
        *p++ = 0x19;
        *p++ = src[i] >> 8;
        *p++ = src[i];
        if (p - buf > 0x4d) {
            if (sdp_cb[0x4630] >= 2)
                ((void (*)(int, const char *, int, int))LogMsg_2)(0xa0001, lbl_804CE004, (unsigned short)i, count);
            break;
        }
    }
    SDP_AddAttribute(a0, a1, 6, p - buf, buf);
}

#pragma global_optimizer off
void sdp_disc_connected(unsigned char *p)
{
    extern void process_service_search_attr_rsp(void *, int, int);
    extern void sdp_snd_service_search_req(void *, int, int);
    int status = 0;
    if (p[0x475]) {
        p[0x474] = 3;
        process_service_search_attr_rsp(p, status, 0);
    } else {
        *(unsigned short *)(p + 0x46c) = 0;
        sdp_snd_service_search_req(p, status, 0);
    }
}

void* add_record(unsigned char* self, void* data)
{
    unsigned char* p;
    unsigned char* node;
    unsigned char* next;
    if (*(unsigned int*)(self + 4) < 0x14) {
        return 0;
    }
    p = *(unsigned char**)(self + 0x68);
    *(unsigned int*)(self + 4) -= 0x14;
    *(unsigned char**)(self + 0x68) = p + 0x14;
    *(int*)(p + 0) = 0;
    *(int*)(p + 4) = 0;
    memcpy(p + 0xc, data, 6);
    node = *(unsigned char**)(self + 8);
    if (node == 0) {
        *(unsigned char**)(self + 8) = p;
    } else {
        while ((next = *(unsigned char**)(node + 4)) != 0) {
            node = next;
        }
        *(unsigned char**)(node + 4) = p;
    }
    return p;
}

extern char *sdpu_allocate_ccb();
extern int L2CA_ConfigReq(void *, unsigned char *);
extern char lbl_804CE238[];
void sdp_connect_ind(unsigned char *src, unsigned short id, int a3, void *a4)
{
    unsigned char *p = (unsigned char *)sdpu_allocate_ccb();
    if (p != 0) {
        p[0] = 2;
        memcpy(p + 2, src, 6);
        *(unsigned short *)(p + 0x22) = id;
        L2CA_ConnectRsp((int)src, (int)a4, id, 0, 0);
        L2CA_ConfigReq((void *)id, sdp_cb);
        if (sdp_cb[0x4630] >= 4)
            ((void (*)(int, char *, int))LogMsg_1)(0xa0003, lbl_804CE238, *(unsigned short *)(p + 0x22));
    }
    __end_80412DB8: ;
}

void sdp_data_ind(int id, int arg)
{
    unsigned char *self = (unsigned char *)sdpu_find_ccb_by_cid(id);
    if (self != 0) {
        if (self[0] == 3) {
            if (self[1] & 1)
                ((void (*)(int))sdp_disc_server_rsp)(arg);
            else
                ((void (*)(int))sdp_server_handle_client_req)(arg);
        } else if (sdp_cb[0x4630] >= 2) {
            ((void (*)(int, char *, int))LogMsg_2)(0xa0001, lbl_804CE3E8, id);
        }
    } else {
        if (sdp_cb[0x4630] >= 2)
            ((void (*)(int, char *, int))LogMsg_1)(0xa0001, lbl_804CE420, id);
    }
    ((void (*)(int))GKI_freebuf)(arg);
}

extern char lbl_804CE37C[];
extern char lbl_804CE3E8[];
extern char lbl_804CE420[];
extern void sdp_disc_server_rsp(int);
extern void sdp_server_handle_client_req(int);
extern char lbl_804CE498[];
extern char lbl_804CE4C8[];
extern char lbl_804CE4F0[];
extern void sdpu_release_ccb(unsigned char *);
extern char *sdpu_find_ccb_by_cid(unsigned int);
void sdp_disconnect(unsigned char *self, unsigned short status)
{
    void (*callback)(unsigned short);
    if (sdp_cb[0x4630] >= 4)
        ((void (*)(int, char *, int))LogMsg_1)(0xa0003, lbl_804CE37C, *(unsigned short *)(self + 0x22));
    if (self[0] != 1) {
        L2CA_DisconnectReq((void *)(unsigned int)*(unsigned short *)(self + 0x22));
        *(unsigned short *)(self + 0x472) = status;
    } else {
        callback = *(void (**)(unsigned short))(self + 0x414);
        if (callback)
            callback(status);
        sdpu_release_ccb(self);
    }
}

void sdp_disconnect_cfm(int id)
{
    unsigned char *self = (unsigned char *)sdpu_find_ccb_by_cid(id);
    void (*callback)(unsigned short);
    if (self == 0) {
        if (sdp_cb[0x4630] >= 2)
            ((void (*)(int, char *, int))LogMsg_1)(0xa0001, lbl_804CE498, id);
    } else {
        if (sdp_cb[0x4630] >= 4)
            ((void (*)(int, char *, int))LogMsg_1)(0xa0003, lbl_804CE4C8, id);
        callback = *(void (**)(unsigned short))(self + 0x414);
        if (callback)
            callback(*(unsigned short *)(self + 0x472));
        sdpu_release_ccb(self);
    }
}

void sdp_conn_timeout(unsigned char *self)
{
    void (*callback)(unsigned short);
    if (sdp_cb[0x4630] >= 4)
        ((void (*)(int, char *, int, int))LogMsg_2)(0xa0003, lbl_804CE4F0, self[0], *(unsigned short *)(self + 0x22));
    L2CA_DisconnectReq((void *)(unsigned int)*(unsigned short *)(self + 0x22));
    callback = *(void (**)(unsigned short))(self + 0x414);
    if (callback)
        callback(0x10000 - 15);
    sdpu_release_ccb(self);
}

char *sdpu_find_ccb_by_cid(unsigned int id);

#pragma optimize_for_size on
#pragma opt_lifetimes off
char *sdpu_allocate_ccb(void);
#pragma opt_lifetimes reset
#pragma optimize_for_size reset
void sdpu_release_ccb(unsigned char *self);

#pragma global_optimizer off
unsigned char find_uuid_in_seq(unsigned char *p, int size, int a, int b, int depth);
unsigned char sdpu_compare_uuid_arrays(const void *a, unsigned alen, const void *b, unsigned blen);

const unsigned char *sdpu_get_len_from_type(const unsigned char *p, unsigned flags, unsigned *out);

extern const unsigned char sdp_base_uuid[];
int sdpu_is_base_uuid(const unsigned char *arg0);

#pragma global_optimizer reset

unsigned char sdpu_compare_uuid_with_attr(unsigned char *key, unsigned char *entry);

void sdpu_sort_attr_list(unsigned int count, unsigned char *data);

#pragma push
#pragma optimize_for_size on
void USB_LOG(const char *fmt, ...);
#pragma pop
void USB_ERR(const char *fmt, ...);

#pragma global_optimizer reset
int IUSB_CloseLib(void);

void IUSB_WriteIntrMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f);

#pragma push
#pragma optimize_for_size on
void IUSB_ReadBlkMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f);

extern void DCFlushRange(void *addr, unsigned long len);
void IUSB_WriteBlkMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f);

void IUSB_WriteCtrlMsgAsync(int a, int b, int c, int d, int e, unsigned long len, void *buf, int h, int i);

#pragma pop

extern void fn_80424398(const char *fmt, ...);
extern const char lbl_804CED34[];
int noAlloc(void);

extern const char lbl_804CED50[];
int noFree(void);

int WPADiManageHandler0(void *arg0, void *arg1);

void WPADInit(void);

void WPADStartFastSimpleSync(void);

void WPADStopSimpleSync(void);

extern int WUDSetSyncSimpleCallback(int);
extern void btu_task_msg_handler(void);
extern char __BTUInterruptHandlerStack[];
extern void OSSwitchFiber(void (*)(void), void *);
extern int _bte_app_info;
extern char _bte_alarm[];
extern void OSCancelAlarm(void *);
extern void bte_hcisu_close(void);
extern void GKI_shutdown(void);
void WPADSetSimpleSyncCallback(int value);

void WPADRegisterAllocator(void);

void WPADGetWorkMemorySize(void);

int WUDGetStatus(void);
int WPADGetStatus(void);

unsigned char fn_80418770(int index);

unsigned char WPADGetSensorBarPosition(void);

extern unsigned int _WUDGetDevAddr(unsigned int index);
void setupCallback(int index, int channel);

void WPADiRecvCallback(int index);

void WPADGetAccGravityUnit(int index, int type, unsigned short *out);

extern unsigned char *_wpdcb[];
void DisconnectCallback(int index, int channel);

extern unsigned char _scArray[];
extern unsigned char _scFlush;
extern void WPADControlLed(int, int, void (*)(int, int));
void DisconnectCallback(int, int);
void WPADDisconnect(int index);

int WPADProbe(int index, int* out);

extern char lbl_804CEF6C[];
extern char lbl_804CEF88[];
extern char lbl_804CEFA4[];
int WPADSetSamplingCallback(int idx, int value);

int WPADSetConnectCallback(int idx, int value);

int WPADSetExtensionCallback(int idx, int value);

int WPADGetDataFormat(int index);

int fn_8041D6B8(void *, unsigned int, unsigned char, int);
int fn_80419C34(int index, unsigned int value);

void __infoCallback(int index, int status);

void WPADControlMotor(int index, int enabled);

void WPADEnableMotor(int enable);

extern unsigned int _rumble;
unsigned int WPADIsMotorEnabled(void);

#pragma global_optimizer off
int WPADSaveConfig(void (*callback)(int));
#pragma global_optimizer reset
unsigned int WPADGetLatestIndexInBuf(int index);

void WPADiExcludeButton(void *a);

int WPADIsSpeakerEnabled(int index);

unsigned char WPADGetSpeakerVolume(void);

#pragma global_optimizer off
extern unsigned char _speakerVolume;
void WPADSetSpeakerVolume(unsigned int value);

int IsBusyStream(int index);
int WPADCanSendStreamData(int index);

#pragma global_optimizer reset

extern unsigned char _dpdSensitivity;
unsigned char WPADGetDpdSensitivity(void);

int WPADIsDpdEnabled(int index);

char *l2cu_find_lcb_by_bd_addr(void *);
void l2cu_create_conn_after_switch(void *);
void __dpdCb(int index);

void WPADiClearQueue(unsigned char *p);

#pragma global_optimizer off
int WPADiHIDParser(void *p, unsigned char *event);
#pragma global_optimizer reset
void __a1_3d_data_type(void);

void __a1_unused_report(void);

void fn_80424398(const char *fmt, ...);

int App_MEMalloc(void *p);

void App_MEMfree(int a);

void SyncFlushCallback(int a);

void DeleteFlushCallback(int a);

void ShutFlushCallback(int a);

void InitFlushCallback(int a);

extern unsigned char __WUDHandlerStack[];
extern void SyncHandler(void);
int SyncHandler0(void *arg0, void *arg1);

int WUDiTerminateDevice(void);

extern void WUDiRemoveDevice(void *);
int WUDiDeleteDevice(void);

extern void DeleteAllHandler(void);
int DeleteAllHandler0(void *arg0, void *arg1);

extern void EnableStackHandler(void);
int EnableStackHandler0(void *arg0, void *arg1);

extern void InitHandler(void);
int InitHandler0(void *arg0, void *arg1);

extern unsigned int _readNand;
extern int SCSetBtCmpDevInfoArray(void *);
void ShutdownHandler(void);

extern void ShutdownHandler(void);
int ShutdownHandler0(void *arg0, void *arg1);

void WUDRegisterAllocator(int a, int b);

#pragma dont_inline on
void WUDGetAllocatedMemSize(void);

extern char lbl_804CE37C[], lbl_804CE498[], lbl_804CE4C8[], lbl_804CE4F0[];
int WUDGetStatus(void);

unsigned char WUDGetBufferStatus(void);

#pragma global_optimizer off
void WUDSetSniffMode(int channel, int size);
#pragma global_optimizer reset
int WUDSetSyncSimpleCallback(int value);

extern char lbl_804D0D3C[];
extern char lbl_804D09D4[];
extern char lbl_804D09E4[];
extern char lbl_804D0A08[];
extern void StartSyncDevice(int, int, int, int);
void WUDStartFastSyncSimple(void);

extern const char lbl_804D0D70[];
extern int _abortSync;
extern void BTA_DmSearchCancel(void);
#pragma global_optimizer off
int WUDCancelSyncDevice(void);

#pragma global_optimizer off
int WUDStopSyncSimple(void);
#pragma global_optimizer reset
void *WUDSetHidRecvCallback(void *callback);

void *WUDSetHidConnCallback(void *callback);

void WUDSetVisibility(unsigned char a, unsigned char b);

#pragma global_optimizer reset
void reset_again_cb(void);

extern void BTM_DeviceReset(unsigned int);
extern void BTM_VendorSpecificCommand(unsigned short, unsigned char, unsigned char *, void (*)(int));
extern void reset_again_cb(void);
extern unsigned char patch_install[];
extern unsigned char install_num;
extern unsigned char patch_num;
void install_patch_cb(int a);

void* WUDiGetDevInfo(void* key);

extern int fn_80434B9C(void*, void*);
extern const char lbl_804D1074[];
void* WUDiGetNewDevInfo(void);

int WUDIsBusy(void);

void CleanupCallback(int a);

extern char lbl_804D14A8[];
extern char lbl_804D14C4[];
extern unsigned int _dev_handle_to_bda[];
void WUDDeviceStatusCallback(unsigned int status);

unsigned int _WUDGetDevAddr(unsigned int index);

#pragma global_optimizer off
int _WUDGetQueuedSize(signed char chan);

extern unsigned short _dev_handle_notack_num[];
int _WUDGetNotAckedSize(signed char chan);

#pragma global_optimizer reset
extern unsigned char s_usb_log;
extern unsigned char s_usb_err;
extern char lbl_80557480[4];
extern char lbl_804CE658[];
extern void vprintf(const char *, va_list);
unsigned char _WUDGetLinkNumber(void);

#pragma global_optimizer off
void bta_hh_co_data(int event, void *data, int length, int a, int b, int status);

void bta_hh_co_open(void);

void bta_hh_co_close(void);

#pragma global_optimizer reset
int bta_dm_co_get_compress_memory(void);

void fn_8042939C(const char *fmt, ...);

extern unsigned char lbl_805526E8[];
extern void fn_804293FC(int, void*, int);
void fn_804293EC(int a);

#pragma fp_contract off
void fn_8042957C(int index, float x, float y);
#pragma fp_contract reset
void fn_8042960C(int i, float a, float b);

extern unsigned char lbl_80552988[];
void fn_80429628(int i, float a, float b);

void fn_80429644(int i, float a, float b);

void fn_80429660(int idx, float a, float b);

#pragma fp_contract off
void fn_804299E4(unsigned char *self, float *value, float target);
#pragma fp_contract reset
extern float lbl_805574C0;
extern float kp_err_dist_min;
extern float kp_dist_vv1;
void fn_8042C2F8(void);

#pragma fp_contract reset

void fn_8042C398(int param_1);

void fn_8042C3B4(int i);

void fn_8042C6A8(int index, int result);

int TPLGet(unsigned char* p, unsigned int idx);

extern float lbl_805574C0, kp_err_dist_min, kp_dist_vv1;
extern const float lbl_8055F7CC;
extern const char lbl_80557520[];
extern const char lbl_804D1B08[];
extern const char lbl_80557520[8];
int ARCInitHandle(unsigned int *data, unsigned int *archive);

int ARCFastOpen(unsigned int *archive, int index, unsigned int *entry);

int ARCGetStartAddrInMem(unsigned int* p);

unsigned int ARCGetLength(const unsigned int *words);

int ARCClose(void);

int ARCChangeDir(unsigned char* p);

int ARCOpenDir(unsigned char *p, int a2, int *out);

int ARCReadDir(int* p, int* out);

int ARCCloseDir(void);

int THPInit(void);

void init__Q210homebutton15FrameControllerFifff(unsigned char *p, int mode, float a, float b, float c);

void initFrame__Q210homebutton15FrameControllerFv(unsigned char *self);

extern char __vt__Q210homebutton18GroupAnmController[];
void __ct__Q210homebutton18GroupAnmControllerFv(void **o);

void *__dt__Q210homebutton18GroupAnmControllerFv(void *p, int f);

void do_calc__Q210homebutton18GroupAnmControllerFv(char* self);

int isVisible__Q310homebutton3gui9ComponentFv(void);

extern unsigned char* lbl_80557408;
extern unsigned char lbl_804C9A9C[];
unsigned char isPointed__Q310homebutton3gui9ComponentFi(unsigned char* p, int n);

void onMove__Q310homebutton3gui9ComponentFff(void);

#pragma global_optimizer off
void onEvent__Q310homebutton3gui7ManagerFUlUlPv(void *self);
void onEvent__Q310homebutton3gui12EventHandlerFUlUlPv(void);

int getID__Q310homebutton3gui9ComponentFv(char* p);

void setPointed__Q310homebutton3gui9ComponentFib(int param_1, int param_2, unsigned char param_3);

extern void* btm_read_trusted_mask(void*);
extern void BTM_SecBond(void*, int, void*, void*);
extern void BTM_PINCodeReply(void*, int, int, void*, void*);
extern void BTM_ClearInqDb(int);
extern void BTM_StartInquiry(void*, void*, void*);
extern void bta_dm_inq_results_cb();
extern void bta_dm_inq_cmpl_cb();
void onPoint__Q310homebutton3gui9ComponentFv(void);

void offPoint__Q310homebutton3gui9ComponentFv(void);

void *__dt__Q310homebutton3gui7ManagerFv(unsigned char *p, int flag);

#pragma optimize_for_size on
void init__Q310homebutton3gui7ManagerFv(unsigned char *p);
#pragma optimize_for_size reset
void init__Q310homebutton3gui9ComponentFv(unsigned char *p);

extern void *fn_800733C4(int);
extern void fn_80449F84(void *, void *);
void addComponent__Q310homebutton3gui7ManagerFPQ310homebutton3gui9Component(char *self, char *obj);

void setManager__Q310homebutton3gui9ComponentFPQ310homebutton3gui7Manager(void* self, unsigned int v);

void fn_804317F8(unsigned char *p, void *obj);

unsigned int getComponent__Q310homebutton3gui7ManagerFUl(unsigned char *p, int index);

unsigned char isTriggerTarger__Q310homebutton3gui9ComponentFv(unsigned char* p);

void onTrig__Q310homebutton3gui9ComponentFUlR3Vec(void *state, unsigned int mask, float *position);

void calc__Q310homebutton3gui7ManagerFv(unsigned char* self);
#pragma frame_pointer reset
extern int BTM_IsInquiryActive(void);
extern void BTM_CancelInquiry(void);
void calc__Q310homebutton3gui9InterfaceFv(void);

void draw__Q310homebutton3gui7ManagerFv(unsigned char *p);

extern void bta_dm_discover_next_device(void);
extern unsigned char lbl_804C90A0[];
void draw__Q310homebutton3gui9InterfaceFv(void);

void setAllComponentTriggerTarget__Q310homebutton3gui7ManagerFb(unsigned char *p, void *arg);
#pragma global_optimizer reset
#pragma optimize_for_size reset
void setTriggerTarget__Q310homebutton3gui9ComponentFb(unsigned char* p, unsigned char v);

void *__dt__Q310homebutton3gui13PaneComponentFv(void *p, int f);

void *__dt__Q310homebutton3gui9ComponentFv(void *p, int f);

extern unsigned int lbl_80553FF0;
void fn_80431DCC(void *self, unsigned char *arg);

void fn_80431DF0(void **o, unsigned char *a);

void fn_80432098(int a, int b);

extern char lbl_80554208[];
void *fn_804320A0(void);

extern unsigned int btm_esco_defaults[];
void fn_804320AC(int **o, unsigned char *a);

#pragma frame_pointer off
unsigned int fn_804321E0(unsigned char *self, unsigned int key);

#pragma global_optimizer off
void setAllBoundingBoxComponentTriggerTarget__Q310homebutton3gui11PaneManagerFb(unsigned char *self, int arg);
#pragma global_optimizer reset

int getDrawInfo__Q310homebutton3gui11PaneManagerFv(char* p);

unsigned char fn_804326FC(void *);
int fn_80432708(int *);
int fn_804325FC(void *arg0);

unsigned char fn_804326FC(void* p);

int fn_80432708(int* p);

int isVisible__Q310homebutton3gui13PaneComponentFv(int param_1);

void draw__Q310homebutton3gui9InterfaceFRA3_A4_f(void);

void create__Q310homebutton3gui9InterfaceFv(void);

int update__Q310homebutton3gui9ComponentFiPC10KPADStatusffPv(void);

void setDraggingButton__Q310homebutton3gui9ComponentFUl(void* self, int value);

void onDrag__Q310homebutton3gui9ComponentFff(void);

int getPane__Q310homebutton3gui13PaneComponentFv(char *p);

#pragma global_optimizer off
void setEventHandler__Q310homebutton3gui7ManagerFPQ310homebutton3gui12EventHandler(void **self, void ***obj);
#pragma global_optimizer reset
void setManager__Q310homebutton3gui12EventHandlerFPQ310homebutton3gui7Manager(int* p, int v);

int update__Q310homebutton3gui7ManagerFiPC10KPADStatusffPv(void);

void fn_80432844(void *self, void *arg);

void soundOnCallback__Q210homebutton10ControllerFP7OSAlarmP9OSContext(void);

#pragma global_optimizer off
unsigned char *fn_80432ADC(unsigned char *self, int index, int value);
#pragma global_optimizer reset
void clrKpadButton__Q210homebutton10ControllerFv(unsigned char* p);

void setInValidPos__Q210homebutton10ControllerFv(unsigned char* p);

void fn_80432E3C(void *self);


void fn_80432E4C(void);

void fn_80432E50(void* p, float f);

void fn_804341B8(void *, int, int);
void fn_8043284C(void);
void fn_80432960(void);
extern const float lbl_804959D8;
void Play__Q210homebutton9RemoteSpkFliSc(int, int, int, int);
long long OSGetTime(void);
void fn_80432E58(unsigned char *self, int value);

extern void *lbl_80554200[];
extern int fn_8043DBDC(void *);
extern void fn_80442CF4(void *, void *);
int fn_80432EF4(int *self, int arg);

void fn_80432F54(unsigned char* p);

extern int isPlayReady__Q210homebutton9RemoteSpkCFl(void *self, int index);
void fn_8043319C(void *self);

void getController__Q210homebutton10ControllerFv(void);

void fn_804331B0(char *p);

#pragma global_optimizer off
void stopMotor__Q210homebutton10ControllerFv(unsigned char *p);

int fn_80433244(int *self, int arg);
#pragma optimize_for_size reset

#pragma global_optimizer reset
void ControllerCallback__Q210homebutton10ControllerFll(int i, int status);

int getBatteryFlag__Q210homebutton10ControllerCFv(int* p);

void clrBatteryFlag__Q210homebutton10ControllerFv(int* p);

extern char lbl_804CCCC4[];
extern char *l2cu_find_lcb_by_bd_addr(void *);
extern char *l2cu_find_lcb_by_handle(unsigned short);
extern void l2cu_release_lcb(void *);
extern int l2cu_find_lcb_by_state(int);
extern void l2cu_create_conn(void);
void fn_80433598(int *p);

extern void fn_80433330(void);
extern unsigned int OS_BUS_CLOCK;
void fn_80433724(unsigned char *p, int arg);

void fn_804337F8(unsigned char *p);

extern void OSGetAlarmUserData(void);
extern void fn_8043387C(int, int);
extern void fn_8043398C(void);
extern char *spInstance__Q210homebutton9RemoteSpk;
extern void WPADControlSpeaker(void *, int, void (*)(void));
void DelaySpeakerOnCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void);

extern void fn_8043398C(void);
void DelaySpeakerPlayCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void);

int isPlaying__Q210homebutton9RemoteSpkCFl(unsigned char* base, int i);

int isPlayingId__Q210homebutton9RemoteSpkCFli(void *self, int index, int value);

int isPlayReady__Q210homebutton9RemoteSpkCFl(void *self, int index);

extern char *lbl_80554198;
extern char *spInstance__Q210homebutton9RemoteSpk;
extern char __vt__Q210homebutton9RemoteSpk[];
extern void OSSendMessage(void *, int, int);
extern int ARCInitHandle(unsigned int *, unsigned int *);
void fn_80433DB8(void);

extern int BTM_IsDeviceUp(void);
extern unsigned char bta_dm_reg;
extern unsigned char bta_dm_search_reg;
void fn_80434398(void);

extern void fn_8044CEA0(void (*callback)(void));
void fn_8043469C(void (*cb)(void));

int fn_803DF150(void *, int);
int fn_803DF150(void *p, int value);
int fn_804346A0(int value);

void fn_804347E8(void);

void fn_80434818(void *p);

unsigned char *fn_80434D60(void);
void fn_80438080(void);
void fn_80434854(void);
int fn_8043C6CC();
void fn_80434878(void);

extern void* fn_8043C6E8(void* self, void* id);
void fn_8043489C(void* arg0);

void fn_8043C8CC(void);
void fn_804348D0(void);

unsigned char fn_804348F4(void);

void fn_80434918(unsigned char a, unsigned char b, unsigned char c);

void fn_8043496C(void *self, int a, int b);

void fn_8043CAD4();
void fn_804349C0(void);

void *fn_80434CA8(char *self, int flag);

void fn_80434D14(void* a);

unsigned char *fn_80434D60(void);

void fn_80435724(unsigned char *p);

void OSGetAlarmUserData(void);
void stopMotor__Q210homebutton10ControllerFv(unsigned char *);
void fn_804382BC(void);

extern void OSSetAlarmUserData(void *, int);
extern void OSSetAlarm(void *, long long, void (*)(void *, void *));
extern void WPADStartFastSimpleSync(void);
extern void WPADStopSimpleSync(void);
#pragma opt_common_subs off
void fn_804382E0(void *alarm, void *context);
#pragma opt_common_subs reset
void L2CA_DataWrite(unsigned short, void *);
void *sdp_conn_originate(int, int, int);
void fn_804383AC(int a);

int fn_8043C61C(unsigned char *p, const char *record);

int fn_8043C6CC(void* self);

void fn_80439890(void *, int, unsigned int *);
void fn_8043A6C0(void *, int);
void fn_8043B180(void *, int);
void fn_8043C80C(void **self, int unused, int event, unsigned int *flags);

void fn_8043CAC4(unsigned char* p, unsigned char a, unsigned char b, unsigned char c);

void fn_8043CAD4(unsigned char* p);

unsigned short fn_8043CDD8(const char *self);

extern float lbl_80495D90[];
extern unsigned char lbl_804D2F50[];
#pragma global_optimizer off
void fn_8043CDE4(unsigned char* p);

#pragma global_optimizer reset
#pragma global_optimizer reset
int *fn_8043CE1C(int *self, int flag);

void fn_8043D0F0(char *self, char *arg);

#pragma global_optimizer reset
void *fn_8043D68C(unsigned char *p, unsigned int key);

int strcasecmp(const signed char *left, const signed char *right);
int ARCChangeDir(unsigned char *p);
int ARCOpenDir(unsigned char *p, int a2, int *out);
int ARCReadDir(int *p, int *out);
int ARCCloseDir(void);
extern unsigned char lbl_804D2FD0[];
extern unsigned char lbl_804D2FD4[];
int fn_8043D6C0(unsigned char *self, int id);

void *fn_8043D8E4(int *self);

#pragma global_optimizer off
int fn_8043D940(char *self, unsigned int *handle, const char *name);
#pragma global_optimizer reset
extern void fn_8043D79C(void*, void*, int, int, int);
void fn_8043D9BC(unsigned char* self, int a, int b, int c);

extern int strcmp(const char *, const char *);
int fn_8043D9DC(char *self, char *name);

extern void* fn_80442E8C(void*);
extern char lbl_804D3050[];
void* fn_8043DA4C(void** p);

extern void fn_80442FB4(void *p, int flag);
extern void __dl__FPv(void *p);
void *fn_8043DA88(void *p, int flag);

extern long long fn_80443CE8(void *);
extern void fn_8043E6D4(long long *, void *, int *);
void fn_8043DAE0(void ***self, char *other);

void *fn_8043DB50(void *self, int deleting);

extern char lbl_805541D0[];
void *fn_8043DB90(void);

char* nandGetHomeDir(void);

extern void wcsncpy(unsigned short *, const unsigned short *, int);
extern int wcscmp(const unsigned short *, const unsigned short *);
extern unsigned short lbl_805572A4[];
extern unsigned char lbl_805572A0[];
void NANDInitBanner(void *arg0, int arg1, const unsigned short *arg2, const unsigned short *arg3);

#pragma pop
// --- auto/text_8042C858.c
typedef struct { unsigned int unk0; unsigned int unk4; } WUObj_8042C858;
typedef struct {
    unsigned short unk0;
    unsigned short unk2;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int unkC;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    float unk1C;
    unsigned char unk20;
    unsigned char unk21;
    unsigned char unk22;
} WUEntry_8042C858;
extern void GXInitTexObj(unsigned int *, unsigned int, unsigned short, unsigned short, unsigned int, unsigned int, unsigned int, int);
extern void GXInitTexObjLOD(unsigned int *, unsigned int, unsigned int, float, unsigned int, unsigned int, float, float, float);
