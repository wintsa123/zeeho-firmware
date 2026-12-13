// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80036db8
// 地址：0x80036db8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80036e72) overlaps instruction at (ram,0x80036e6e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80036db8(void)

{
  uint in_v0;
  int in_v1;
  int unaff_s0;
  int in_t8;
  uint uStack00000018;
  uint in_stack_0000001c;
  code *UNRECOVERED_JUMPTABLE;

  if (in_t8 == 0) {
    if (1 < in_v0) {
      do {
        *_DAT_8003e5a4 = 0;
        *_DAT_8003e2b0 = _DAT_8003e5b0;
      } while( true );
    }
  }
  else if ((in_v1 == 7) && (in_v0 == 3)) {
    do {
      *_DAT_8003e5a4 = 0;
      *_DAT_8003e2b0 = _DAT_8003e5b4;
    } while( true );
  }
  if ((DAT_802061d7 != '\x02') || ((*(byte *)(unaff_s0 + 0x25) >> 4 & 3) == 0)) {
    uStack00000018 = (in_stack_0000001c & 0x60) >> 5;
    FUN_80107da4();
    FUN_801090ac();
                    /* WARNING: Could not recover jumptable at 0x80036e7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  do {
    *_DAT_8003e5a4 = 0;
    *_DAT_8003e2b0 = _DAT_8003e5b8;
  } while( true );
}
