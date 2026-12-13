// 功能：功能未能确认。
// 名称：FUN_80051d30
// 地址：0x80051d30
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

uint FUN_80051d30(uint param_1,uint param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  param_1 = param_1 & 0xff;
  if ((param_3 == '\0') || (param_1 < 0x2c)) {
    uVar3 = param_1;
  }
  else {
    uVar3 = param_1 - 0x20 & 0xff;
  }
  if (uVar3 < 0x20) {
    uVar1 = *(uint *)((param_2 & 0xff) * 8 + DAT_80201918);
  }
  else {
    uVar1 = *(uint *)((param_2 & 0xff) * 8 + DAT_80201908);
    uVar3 = uVar3 - 0x20 & 0xff;
  }
  uVar2 = 0xff;
  if ((1 << (uVar3 & 0x1f) & uVar1) != 0) {
    uVar2 = param_1;
  }
  return uVar2;
}
