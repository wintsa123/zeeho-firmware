// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800582b0
// 地址：0x800582b0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800582b0(char param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;

  uVar4 = DAT_80206bdc >> 1 & 0xf;
  bVar1 = *(byte *)(uVar4 * 0xc + -0x7fdf9419);
  bVar3 = bVar1 & 7;
  if (bVar3 == 1) {
code_r0x80058340:
    bVar1 = (&DAT_80206be8)[uVar4 * 0xc];
  }
  else {
    if (((bVar1 & 7) != 0) && (bVar3 != 2)) {
      if (bVar3 != 3) goto code_r0x8005836e;
      goto code_r0x80058340;
    }
    iVar2 = uVar4 * 0xc;
    if ((*(byte *)(iVar2 + -0x7fdf9419) >> 5 & 1) == 0) {
      *(byte *)(iVar2 + -0x7fdf9415) = *(byte *)(iVar2 + -0x7fdf9415) & 0xf1;
      goto code_r0x8005836e;
    }
    bVar1 = (&DAT_80206be8)[iVar2];
  }
  DAT_80206be0 = 2;
  (*DAT_80200714)(param_1 + (bVar1 >> 4));
code_r0x8005836e:
                    /* WARNING: Could not recover jumptable at 0x80058370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
