// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e116e8，根据条件分支处理，读写参数对象字段，使用常量 0x141、0xffffffda、0x37a8。
// 名称：FUN_ram_02e1163a
// 地址：0x2e1163a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1163a(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  if ((param_1 == 0) || (*(char *)(param_1 + 0x141) == '\0')) {
    return 0xffffffda;
  }
  iVar3 = *(int *)(param_1 + 0x37a8);
  *param_2 = *(undefined4 *)(iVar3 + (uint)*(byte *)(param_1 + 0x13e) * 100 + 4);
  param_2[1] = *(undefined4 *)(iVar3 + (uint)*(byte *)(param_1 + 0x13e) * 100 + 8);
  if (*(int *)(param_1 + 0x3840) == 0) {
    iVar3 = 1000000000 /
            *(int *)(param_1 + (uint)*(byte *)((uint)*(byte *)(param_1 + 0x13e) + param_1 + 0x102) *
                               0xb0 + 0x1a0);
  }
  else {
    iVar3 = 0;
  }
  param_2[2] = iVar3;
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
      if (uVar1 != 0x17) goto LAB_ram_02e116e8;
      uVar2 = 1;
    }
  }
  else if (uVar1 == 0x32) {
    uVar2 = 6;
  }
  else if (uVar1 < 0x33) {
    if (uVar1 != 0x1e) {
LAB_ram_02e116e8:
      param_2[2] = 0;
      return 0;
    }
    uVar2 = 5;
  }
  else if (uVar1 == 0x3b) {
    uVar2 = 7;
  }
  else {
    if (uVar1 != 0x3c) goto LAB_ram_02e116e8;
    uVar2 = 8;
  }
  param_2[2] = uVar2;
  return 0;
}
