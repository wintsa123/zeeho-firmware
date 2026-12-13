// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004785c
// 地址：0x8004785c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80047890) overlaps instruction at (ram,0x8004788c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004785c(uint param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  short *psVar4;
  undefined1 uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;

  uVar6 = param_1 & 0xff;
  if (uVar6 < 10) {
    puVar2 = (undefined1 *)FUN_80047340(*_DAT_802046e8,uVar6,param_2);
    uVar5 = *puVar2;
    if (puVar2 == (undefined1 *)0x0) {
      uVar5 = 2;
    }
    FUN_8004731c(uVar5,uVar6);
    FUN_800477dc(2);
    iVar3 = FUN_800474d4();
    **(undefined1 **)(iVar3 + 0x46e8) = (char)param_1;
    psVar4 = (short *)(_DAT_802046dc + (uVar6 + 0xc) * 2);
    *psVar4 = *psVar4 + 1;
    iVar3 = _DAT_802046e4 + uVar6 * 4;
    bVar1 = FUN_800470c4(uVar6 - 5 < 4,*(undefined1 *)(iVar3 + 4),*(undefined1 *)(iVar3 + 5));
    if (1 < bVar1) {
      uVar6 = uVar6 ^ 6;
      FUN_80046f70(1,0);
      if (uVar6 == 0) {
        param_1 = 0;
        param_2 = 1;
        goto LAB_80047908;
      }
    }
    param_1 = 0;
    param_2 = 0;
  }
LAB_80047908:
  FUN_80046f70(param_1,param_2);
                    /* WARNING: Could not recover jumptable at 0x80047914. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
