// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80102200
// 地址：0x80102200
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80102200(void)

{
  int in_v0;
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

                    /* WARNING: Could not recover jumptable at 0x80102200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (in_v0 == 0) {
    *_DAT_8003e2ec = *_DAT_8003e2ec & 0xf7;
    return 0x80040000;
  }
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
