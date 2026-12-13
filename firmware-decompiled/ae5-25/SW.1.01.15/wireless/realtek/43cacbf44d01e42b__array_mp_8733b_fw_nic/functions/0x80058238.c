// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80058238
// 地址：0x80058238
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80058238(byte param_1)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = DAT_80206bc4 >> 1 & 0xf;
  if ((DAT_80206bc8 == '\x01') && (iVar1 = uVar2 * 0xc, ((&DAT_80206bd0)[iVar1] & 0xf) == param_1))
  {
    if ((*(byte *)(iVar1 + -0x7fdf942d) & 1) != 0) {
      *(byte *)(iVar1 + -0x7fdf942d) = *(byte *)(iVar1 + -0x7fdf942d) & 0xfe;
      if (DAT_80200584 == (code *)0x0) {
        *(int *)(uVar2 * 0x34 + -0x7fdf92dc) = *(int *)(uVar2 * 0x34 + -0x7fdf92dc) + 1;
      }
      else {
        (*DAT_80200584)(param_1,1);
        *(int *)(uVar2 * 0x34 + -0x7fdf92e0) = *(int *)(uVar2 * 0x34 + -0x7fdf92e0) + 1;
        DAT_80206bc8 = (*DAT_80200708)(2,uVar2);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x800582d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
