// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80100bec
// 地址：0x80100bec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80100c44) overlaps instruction at (ram,0x80100c40)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80100bec(void)

{
  int iVar1;
  int extraout_v1;
  uint uVar2;
  uint uVar3;

  *_DAT_8003e2b0 = 0x80030bed;
  iVar1 = FUN_80038cc8();
  if (*(int *)(iVar1 + 0x1fc) != 0) {
    uVar3 = 0;
    do {
      if ((0x1000 << (uVar3 & 0x1f) & DAT_802001fc) == 0) {
        uVar3 = uVar3 + 1;
      }
      uVar2 = uVar3 + 1;
      FUN_80039a18(uVar3);
      uVar3 = uVar2;
    } while (uVar2 != 0x10);
    FUN_80039b1c();
    **(undefined4 **)(extraout_v1 + -0x1d50) = 0x80030bee;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
