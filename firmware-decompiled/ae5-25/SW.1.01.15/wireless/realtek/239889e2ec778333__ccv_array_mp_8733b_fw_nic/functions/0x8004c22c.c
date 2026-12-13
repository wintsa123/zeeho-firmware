// 功能：功能未能确认。
// 名称：FUN_8004c22c
// 地址：0x8004c22c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004c22c(uint param_1,char param_2)

{
  uint uVar1;
  uint *puVar2;

  if (param_2 == '\0') {
    puVar2 = (uint *)((param_1 & 0xff) * 8 + DAT_80201d18);
    uVar1 = *puVar2 & DAT_80201890;
  }
  else {
    puVar2 = (uint *)((param_1 & 0xff) * 8 + DAT_80201d18);
    uVar1 = *puVar2 | DAT_802017f0;
  }
  *puVar2 = uVar1;
  return;
}
