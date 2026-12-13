// 功能：功能未能确认。
// 名称：FUN_8004cf54
// 地址：0x8004cf54
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined4 FUN_8004cf54(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;

  uVar2 = *DAT_80201bd4 >> 0x14 & 3;
  uVar1 = *DAT_802017d4 >> 0xc & 3;
  if (uVar2 == 1) {
    if (1 < uVar1) {
      if (uVar1 != 2) goto LAB_8004cfaa;
LAB_8004cfa2:
      uVar3 = 0x28;
      goto LAB_8004cfac;
    }
  }
  else if (uVar2 == 0) {
    if (uVar1 < 2) goto LAB_8004cfa2;
    uVar3 = 0x50;
    if (uVar1 == 2) goto LAB_8004cfac;
  }
  else {
    if (uVar1 < 2) {
LAB_8004cfaa:
      uVar3 = 10;
      goto LAB_8004cfac;
    }
    uVar3 = 5;
    if (uVar1 != 2) goto LAB_8004cfac;
  }
  uVar3 = 0x14;
LAB_8004cfac:
  (*DAT_8020073c)(uVar3,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return 0x80060000;
}
