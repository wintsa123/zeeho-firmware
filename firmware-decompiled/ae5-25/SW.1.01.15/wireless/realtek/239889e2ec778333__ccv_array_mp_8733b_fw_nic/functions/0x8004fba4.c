// 功能：功能未能确认。
// 名称：FUN_8004fba4
// 地址：0x8004fba4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004fba4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 unaff_retaddr;

  uVar2 = (uint)DAT_802003c4 ^ 1;
  (*DAT_802003c4)();
  if (uVar2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  (*DAT_80200444)(uVar1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
