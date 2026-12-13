// 功能：功能未能确认；函数体调用了 FUN_800427a4。
// 名称：FUN_8004adc0
// 地址：0x8004adc0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004adc0(uint *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (DAT_80206620 == '\x01') {
    uVar3 = DAT_80201bc4;
  }
  else {
    uVar3 = DAT_80201bc0;
  }
  if (param_2 == '\0') {
    uVar3 = (DAT_80201410 | uVar3) & DAT_8020182c;
    uVar1 = DAT_802015a0;
  }
  else {
    uVar3 = DAT_80201bc8 & uVar3;
    uVar1 = DAT_80201584;
  }
  iVar2 = FUN_800427a4();
  *param_1 = -iVar2 & (uVar3 | uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
