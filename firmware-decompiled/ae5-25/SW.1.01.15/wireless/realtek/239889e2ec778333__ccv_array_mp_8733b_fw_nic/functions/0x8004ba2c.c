// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004ba2c
// 地址：0x8004ba2c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004ba2c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = (DAT_80206bdc >> 1 & 0xf) * 0x34;
  if (param_1 == 1) {
    *(int *)(iVar1 + -0x7fdf92d0) = *(int *)(iVar1 + -0x7fdf92d0) + 1;
LAB_8004ba86:
    uVar2 = 0xe;
  }
  else {
    if (param_1 != 0) {
      if (param_1 == 2) {
        *(int *)(iVar1 + -0x7fdf92cc) = *(int *)(iVar1 + -0x7fdf92cc) + 1;
      }
      else {
        if (param_1 != 3) goto code_r0x8004ba94;
        *(int *)(iVar1 + -0x7fdf92c0) = *(int *)(iVar1 + -0x7fdf92c0) + 1;
      }
      goto LAB_8004ba86;
    }
    uVar2 = 0xd;
    *(int *)(iVar1 + -0x7fdf92d4) = *(int *)(iVar1 + -0x7fdf92d4) + 1;
  }
  (*DAT_80200710)(uVar2);
code_r0x8004ba94:
                    /* WARNING: Could not recover jumptable at 0x8004ba96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
