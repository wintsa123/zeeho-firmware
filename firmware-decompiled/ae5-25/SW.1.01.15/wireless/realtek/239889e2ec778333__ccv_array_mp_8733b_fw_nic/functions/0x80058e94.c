// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80058e94
// 地址：0x80058e94
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80058e94(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;

  uVar4 = DAT_80206bdc >> 1 & 0xf;
  iVar3 = uVar4 * 0xc;
  if (((*(byte *)(iVar3 + -0x7fdf9419) >> 4 & 1) == 0) &&
     ((*(byte *)(iVar3 + -0x7fdf9415) >> 1 & 7) < 2)) {
    DAT_80206d7a = DAT_80206d7a + '\x01';
    (*DAT_80200720)(7,param_2,(&DAT_80206be8)[iVar3]);
  }
  else {
    iVar3 = uVar4 * 0xc;
    bVar2 = *(byte *)(iVar3 + -0x7fdf9419) >> 3;
    if ((bVar2 & 1) == 0) {
      DAT_80206d79 = DAT_80206d79 + '\x01';
      uVar1 = *(undefined1 *)(iVar3 + -0x7fdf9412);
      *(byte *)(iVar3 + -0x7fdf9412) = bVar2 & 1;
      FUN_80049734(uVar1);
      iVar3 = (*DAT_80200708)(2,uVar4);
      if (*(int *)(iVar3 + 0x734) == 0) {
        (*(code *)0x0)();
      }
    }
    else {
      DAT_80206be0 = 3;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80058f78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
