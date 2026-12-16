// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e04b60，根据条件分支处理，读写参数对象字段，使用常量 0xffffffda、0x1b0、0x1b4。
// 名称：FUN_ram_02e04adc
// 地址：0x2e04adc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e04adc(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0xffffffda;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x1b0);
  param_2[1] = *(undefined4 *)(param_1 + 0x1b4);
  uVar1 = *(uint *)(param_1 + 0x188);
  if (*(char *)(param_1 + 0x182) == '\0') {
    param_2[2] = uVar1;
    param_2[3] = uVar1;
    uVar2 = 1;
  }
  else {
    param_2[3] = uVar1;
    param_2[2] = uVar1 >> 8;
    uVar2 = 0x100;
  }
  param_2[4] = uVar2;
  uVar1 = param_2[2];
  if (uVar1 == 0x1d) {
    uVar2 = 4;
  }
  else if (uVar1 < 0x1e) {
    if (uVar1 == 0x18) {
      uVar2 = 2;
    }
    else if (uVar1 == 0x19) {
      uVar2 = 3;
    }
    else {
      if (uVar1 != 0x17) goto LAB_ram_02e04b60;
      uVar2 = 1;
    }
  }
  else if (uVar1 == 0x32) {
    uVar2 = 6;
  }
  else if (uVar1 < 0x33) {
    if (uVar1 != 0x1e) {
LAB_ram_02e04b60:
      param_2[2] = 0;
      return 0;
    }
    uVar2 = 5;
  }
  else if (uVar1 == 0x3b) {
    uVar2 = 7;
  }
  else {
    if (uVar1 != 0x3c) goto LAB_ram_02e04b60;
    uVar2 = 8;
  }
  param_2[2] = uVar2;
  return 0;
}
