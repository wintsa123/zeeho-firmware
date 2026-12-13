// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8004e0c0
// 地址：0x8004e0c0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x8004e118) overlaps instruction at (ram,0x8004e114)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004e0c0(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = *DAT_80201a04 & DAT_80201580;
  sRam802046a0 = sRam802046a0 + 1;
  if (((_DAT_802070e0 ^ uVar2) & 2) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = func_0x8004d6e0();
  *(uint *)(iVar1 + 0x70e0) = uVar2;
  _DAT_802046a4 = uVar2;
  (*DAT_8020068c)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
