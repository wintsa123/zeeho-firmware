// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80043fa0
// 地址：0x80043fa0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004405a) overlaps instruction at (ram,0x80044056)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80043fa0(undefined1 param_1)

{
  byte extraout_v1;
  uint uVar1;

  DAT_80206dbd = 0;
  if ((DAT_802051cf & 0x7f) != 0) {
    uVar1 = (uint)DAT_80200488 ^ 1;
    (*DAT_80200488)(DAT_802051ec);
    if (uVar1 == 0) {
      _DAT_80206e04 = (*DAT_80200590)(param_1,0);
      DAT_80206dad = extraout_v1 | 0x20;
      if ((((DAT_802051ce & 1) != 0) || ((DAT_80206bc0 & 1) != 0)) && (DAT_802003c4 != (code *)0x0))
      {
        (*DAT_802003c4)();
      }
    }
  }
  FUN_80043e90(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
