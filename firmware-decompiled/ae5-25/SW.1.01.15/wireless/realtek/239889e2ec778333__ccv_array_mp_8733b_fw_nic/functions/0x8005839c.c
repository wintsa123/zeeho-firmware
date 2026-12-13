// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8005839c
// 地址：0x8005839c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8005839c(byte param_1)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = DAT_80206bdc >> 1 & 0xf;
  if ((DAT_80206be0 == '\x01') && (iVar1 = uVar2 * 0xc, ((&DAT_80206be8)[iVar1] & 0xf) == param_1))
  {
    if ((*(byte *)(iVar1 + -0x7fdf9415) & 1) != 0) {
      *(byte *)(iVar1 + -0x7fdf9415) = *(byte *)(iVar1 + -0x7fdf9415) & 0xfe;
      if (DAT_80200584 == (code *)0x0) {
        *(int *)(uVar2 * 0x34 + -0x7fdf92c4) = *(int *)(uVar2 * 0x34 + -0x7fdf92c4) + 1;
      }
      else {
        (*DAT_80200584)(param_1,1);
        *(int *)(uVar2 * 0x34 + -0x7fdf92c8) = *(int *)(uVar2 * 0x34 + -0x7fdf92c8) + 1;
        DAT_80206be0 = (*DAT_80200708)(2,uVar2);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8005843c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
