// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80107fb8
// 地址：0x80107fb8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010800a) overlaps instruction at (ram,0x80108006)
    */

void FUN_80107fb8(undefined4 param_1)

{
  byte bVar1;
  int extraout_v1;
  uint uVar2;
  uint unaff_retaddr;

  (*DAT_80207250)(&DAT_80207eed,param_1,7);
  uVar2 = 1;
  if ((*(byte *)(extraout_v1 + 0x7eed) & 1) == 0) {
    uVar2 = unaff_retaddr;
  }
  bVar1 = *(byte *)(extraout_v1 + 0x7eed);
  FUN_80031d70(bVar1 >> 1 & uVar2,bVar1 >> 2 & uVar2,bVar1 >> 3 & uVar2,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
