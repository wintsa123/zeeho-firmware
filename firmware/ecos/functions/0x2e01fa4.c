// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e02028，根据条件分支处理，读写参数对象字段，使用常量 0xffffffda、0x240、0x244。
// 名称：FUN_ram_02e01fa4
// 地址：0x2e01fa4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e01fa4(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  if (param_1 == 0) {
    return 0xffffffda;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x240);
  param_2[1] = *(undefined4 *)(param_1 + 0x244);
  param_2[2] = 0;
  uVar3 = *(uint *)(param_1 + 0x284);
  if (uVar3 == 0) {
    param_2[3] = 0;
    param_2[4] = 1;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x280);
    param_2[4] = uVar3;
    param_2[3] = uVar1;
    param_2[2] = uVar1 / uVar3;
  }
  uVar3 = param_2[2];
  if (uVar3 == 0x1d) {
    uVar2 = 4;
  }
  else if (uVar3 < 0x1e) {
    if (uVar3 == 0x18) {
      uVar2 = 2;
    }
    else if (uVar3 == 0x19) {
      uVar2 = 3;
    }
    else {
      if (uVar3 != 0x17) goto LAB_ram_02e02028;
      uVar2 = 1;
    }
  }
  else if (uVar3 == 0x32) {
    uVar2 = 6;
  }
  else if (uVar3 < 0x33) {
    if (uVar3 != 0x1e) {
LAB_ram_02e02028:
      param_2[2] = 0;
      return 0;
    }
    uVar2 = 5;
  }
  else if (uVar3 == 0x3b) {
    uVar2 = 7;
  }
  else {
    if (uVar3 != 0x3c) goto LAB_ram_02e02028;
    uVar2 = 8;
  }
  param_2[2] = uVar2;
  return 0;
}
