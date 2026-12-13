// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8004e0a0
// 地址：0x8004e0a0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x8004e0f8) overlaps instruction at (ram,0x8004e0f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004e0a0(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = *DAT_802019fc & DAT_80201578;
  sRam80204688 = sRam80204688 + 1;
  if (((_DAT_802070c8 ^ uVar2) & 2) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = func_0x8004d6c0();
  *(uint *)(iVar1 + 0x70c8) = uVar2;
  _DAT_8020468c = uVar2;
  (*DAT_8020068c)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
