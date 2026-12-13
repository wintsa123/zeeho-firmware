// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8005814c
// 地址：0x8005814c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8005814c(char param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;

  uVar4 = DAT_80206bc4 >> 1 & 0xf;
  bVar1 = *(byte *)(uVar4 * 0xc + -0x7fdf9431);
  bVar3 = bVar1 & 7;
  if (bVar3 == 1) {
code_r0x800581dc:
    bVar1 = (&DAT_80206bd0)[uVar4 * 0xc];
  }
  else {
    if (((bVar1 & 7) != 0) && (bVar3 != 2)) {
      if (bVar3 != 3) goto code_r0x8005820a;
      goto code_r0x800581dc;
    }
    iVar2 = uVar4 * 0xc;
    if ((*(byte *)(iVar2 + -0x7fdf9431) >> 5 & 1) == 0) {
      *(byte *)(iVar2 + -0x7fdf942d) = *(byte *)(iVar2 + -0x7fdf942d) & 0xf1;
      goto code_r0x8005820a;
    }
    bVar1 = (&DAT_80206bd0)[iVar2];
  }
  DAT_80206bc8 = 2;
  (*DAT_80200714)(param_1 + (bVar1 >> 4));
code_r0x8005820a:
                    /* WARNING: Could not recover jumptable at 0x8005820c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
