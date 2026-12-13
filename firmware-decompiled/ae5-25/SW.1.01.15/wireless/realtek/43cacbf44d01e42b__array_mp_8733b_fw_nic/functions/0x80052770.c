// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80052770
// 地址：0x80052770
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8005286c) overlaps instruction at (ram,0x80052868)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052770(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar7;

  iVar6 = (int)(*DAT_80201940 & 0x10) >> 4;
  uVar1 = *(undefined1 *)(iVar6 + -0x7fdf8a0a);
  uVar5 = 0x7f;
  uVar3 = FUN_80051af0(0x7f);
  uVar7 = FUN_80051b34(uVar5 & uVar3);
  bVar2 = *(byte *)((int)((ulonglong)uVar7 >> 0x20) + 0x24d8);
  if (DAT_802075ff != '\0') {
    iVar4 = FUN_8005062c(s_SndD_M__bx_R__bx_R_bx_Ct__bx_80202184,uVar1,param_1,uVar3,bRam802075fe);
    if (iVar4 == 0) {
      bRam802075fd = ~(byte)(1 << iVar6) & bRam802075fd;
    }
    else {
      bRam802075fd = (byte)(1 << iVar6) | bRam802075fd;
      if (((int)uVar7 <= (int)(bVar2 + 1)) && (((int)(uint)bRam802075fe >> iVar6 & 1U) != 0)) {
        FUN_8005062c(iVar6,iVar6);
      }
    }
  }
  FUN_8005062c(iVar6,iVar6);
  FUN_80052680();
                    /* WARNING: Could not recover jumptable at 0x8005287c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
