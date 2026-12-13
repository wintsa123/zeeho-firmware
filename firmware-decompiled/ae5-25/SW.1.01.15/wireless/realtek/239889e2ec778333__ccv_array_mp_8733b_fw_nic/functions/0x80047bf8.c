// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80047bf8
// 地址：0x80047bf8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80047c3a) overlaps instruction at (ram,0x80047c36)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047bf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;

  if ((*(char *)(_DAT_802046d8 + 1) != '\x03') ||
     (*(undefined1 *)(_DAT_802046e8 + 4) = 1, *(char *)(_DAT_802046e8 + 5) == '\0')) {
    param_4 = unaff_retaddr;
  }
  FUN_80047530(param_1,param_2,param_3,param_4);
  FUN_80047b3c();
                    /* WARNING: Treating indirect jump as return */
  return;
}
