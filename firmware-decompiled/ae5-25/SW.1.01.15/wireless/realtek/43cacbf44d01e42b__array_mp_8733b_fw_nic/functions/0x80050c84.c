// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80050c84
// 地址：0x80050c84
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80050d16) overlaps instruction at (ram,0x80050d12)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050c84(undefined1 *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 uStack_20;

  uVar1 = *param_1;
  bVar2 = param_1[1];
  uVar5 = (uint)bVar2;
  uVar3 = uVar5 & 3;
  uVar6 = (uVar5 & 0x70) >> 4;
  *(undefined1 *)(uVar6 + 0x802075f6) = uVar1;
  uStack_20 = (undefined1)uVar3;
  *(undefined1 *)(uVar6 + 0x802075f8) = uStack_20;
  iVar4 = FUN_8005062c(0x80201ea4);
  DAT_802075ff = *(undefined1 *)(iVar4 + 0x1c);
  if ((char)bVar2 < '\0') {
    bRam802075fc = (byte)(1 << uVar6) | bRam802075fc;
    FUN_8005062c(uVar5,uVar6,uVar3,uVar1);
  }
  else {
    bRam802075fc = ~(byte)(1 << uVar6) & bRam802075fc;
    iVar4 = FUN_8005062c(0x80201ec4,uVar6,uVar3,uVar1);
    *(undefined1 *)(uVar6 + iVar4 + 0x75f6) = 0xff;
  }
                    /* WARNING: Could not recover jumptable at 0x80050d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
