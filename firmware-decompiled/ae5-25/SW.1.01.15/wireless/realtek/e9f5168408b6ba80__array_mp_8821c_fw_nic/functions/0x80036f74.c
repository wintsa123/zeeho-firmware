// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80036f74
// 地址：0x80036f74
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80036fe0) overlaps instruction at (ram,0x80036fdc)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80036f74(byte *param_1)

{
  int extraout_v1;
  undefined4 unaff_retaddr;

  DAT_80208373 = *param_1 & 0x80;
  DAT_80208370 = *param_1 & 0xf;
  DAT_80208371 = param_1[1];
  DAT_80208372 = 0;
  _DAT_80208376 = (short)(1 << DAT_80208370 + 1) + -1;
  func_0x80106ee8();
  if ((*(uint *)(extraout_v1 + 0x2e28) & 0x8000) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ed2c,param_1[1],*param_1,unaff_retaddr);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
