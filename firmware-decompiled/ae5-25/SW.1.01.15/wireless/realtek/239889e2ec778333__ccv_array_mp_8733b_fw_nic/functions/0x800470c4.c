// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800470c4
// 地址：0x800470c4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800470fe) overlaps instruction at (ram,0x800470fa)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800470c4(byte param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;

  if ((1 < param_1) || (0x13 < (param_2 & 0xff))) {
    param_4 = unaff_retaddr;
  }
  FUN_80047044(param_1,*(undefined4 *)(_DAT_802046d4 + (param_2 & 0xff) * 4 + 4),param_3,param_4);
  FUN_80047068(param_3 & 0xff);
  FUN_8004709c();
                    /* WARNING: Treating indirect jump as return */
  return 0xff;
}
