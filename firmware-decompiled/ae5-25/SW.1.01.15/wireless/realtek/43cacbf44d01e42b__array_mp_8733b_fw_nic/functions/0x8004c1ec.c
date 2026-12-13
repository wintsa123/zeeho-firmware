// 功能：功能未能确认。
// 名称：FUN_8004c1ec
// 地址：0x8004c1ec
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004c1ec(uint param_1,char param_2)

{
  uint uVar1;
  uint *puVar2;

  if (param_2 == '\0') {
    puVar2 = (uint *)((param_1 & 0xff) * 8 + DAT_80201cfc);
    uVar1 = *puVar2 & uRam80201d00;
  }
  else {
    puVar2 = (uint *)((param_1 & 0xff) * 8 + DAT_80201cfc);
    uVar1 = *puVar2 | DAT_8020157c;
  }
  *puVar2 = uVar1;
  return;
}
