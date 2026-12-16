// 功能：注册 cpu。
// 名称：register_cpu
// 地址：0xc0586f30
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_cpu(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = param_1 + 2;
  *param_1 = 0;
  __memzero(puVar3,0x138,param_3,param_4,param_4);
  param_1[0x43] = param_2;
  param_1[0x40] = 0;
  *(byte *)(param_1 + 0x4f) =
       param_1[1] == 0 | (param_2 != 0) << 1 | *(byte *)(param_1 + 0x4f) & 0xfc;
  param_1[0x4c] = 0xc0586d65;
  if (param_1[1] == 0) {
    uVar2 = 0xc08497e8;
  }
  else {
    uVar2 = 0xc08497ec;
  }
  param_1[0x12] = &DAT_c08217c8;
  param_1[0x4b] = uVar2;
  iVar1 = device_register(puVar3);
  if (iVar1 == 0) {
    DAT_c08218b8 = puVar3;
  }
  return;
}
