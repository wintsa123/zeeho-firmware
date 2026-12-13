// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8010ccb0
// 地址：0x8010ccb0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x8010cd04) overlaps instruction at (ram,0x8010cd00)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010ccb0(void)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined8 uVar3;

  if ((DAT_802044d2 & 2) != 0) {
    *_DAT_8003e728 = *_DAT_8003e728 | 0x40;
  }
  puVar2 = &DAT_80207ce8;
  if ((DAT_8020837c & 2) == 0) {
    puVar2 = &DAT_80200000;
  }
  uVar1 = puVar2[0x696];
  uVar3 = func_0x8003c030(uVar1);
  func_0x8003bffc(uVar1,((uint)((ulonglong)uVar3 >> 0x20) | (uint)uVar3) & 0xff);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
