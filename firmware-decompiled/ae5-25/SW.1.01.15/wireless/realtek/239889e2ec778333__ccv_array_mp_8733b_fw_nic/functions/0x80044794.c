// 功能：功能未能确认；函数体调用了 FUN_80044758。
// 名称：FUN_80044794
// 地址：0x80044794
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80044794(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_10 [2];

  iVar2 = _DAT_8020407c;
  iVar1 = (uint)DAT_80204082 * 0xc;
  *(undefined1 *)(iVar1 + -0x7fdfbf7c) = param_1;
  *(int *)(iVar1 + -0x7fdfbf78) = local_10[0] - iVar2;
  uVar3 = FUN_80044758(local_10,iVar1 + -0x7fdfbf74);
  if (uVar3 < 0x28) {
    DAT_80204081 = (char)uVar3 + '\x01';
  }
  else {
    DAT_80204083 = DAT_80204083 + '\x01';
  }
  DAT_80204082 = DAT_80204082 + 1;
  if (DAT_80204082 == '(') {
    DAT_80204082 = '\0';
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
