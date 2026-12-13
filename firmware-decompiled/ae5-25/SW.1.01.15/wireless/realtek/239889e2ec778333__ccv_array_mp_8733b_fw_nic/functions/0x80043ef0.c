// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80043ef0
// 地址：0x80043ef0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80043f96) overlaps instruction at (ram,0x80043f92)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80043ef0(undefined1 param_1)

{
  int iVar1;
  byte extraout_v1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  DAT_80206dbd = 0;
  if ((DAT_802051cf & 0x7f) != 0) {
    uVar2 = (uint)DAT_80200488 ^ 1;
    (*DAT_80200488)(DAT_802051ec);
    if (uVar2 == 0) {
      iVar1 = FUN_8004af88(param_1,DAT_80206db6);
      _DAT_80206e04 = (**(code **)(iVar1 + 0x590))(param_1,0);
      DAT_80206dad = extraout_v1 | 0x20;
      DAT_80206db7 = 0;
      if ((((DAT_802051ce & 1) != 0) || ((DAT_80206bc0 & 1) != 0)) && (DAT_802003c4 != (code *)0x0))
      {
        (*DAT_802003c4)();
      }
    }
  }
  FUN_80043e90(param_1);
                    /* WARNING: Could not recover jumptable at 0x80043f9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
