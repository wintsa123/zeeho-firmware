// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e1174c，根据条件分支处理，读写参数对象字段，使用常量 0xffffffda、0xffffffff、0x116。
// 名称：FUN_ram_02e116f4
// 地址：0x2e116f4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e116f4(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  if (param_1 == 0) {
    return 0xffffffda;
  }
  iVar3 = *(int *)(param_1 + 0xbc);
  uVar1 = 0xffffffff;
  *param_3 = 0xffffffff;
  param_3[1] = 0xffffffff;
  if (iVar3 == 0) {
    if (*(uint *)(param_1 + 0x90) <= param_2) goto LAB_ram_02e1174c;
  }
  else {
    if ((iVar3 != 1) || (param_2 < *(uint *)(param_1 + 0x90))) goto LAB_ram_02e1174c;
    param_2 = param_2 - *(uint *)(param_1 + 0x90);
  }
  uVar2 = *(uint *)(param_1 + (uint)*(byte *)(param_2 + param_1 + 0x116) * 0xb0 + 0x1dc);
  if (1 < uVar2) {
    if (uVar2 < 5) {
      uVar1 = 0;
      goto LAB_ram_02e1174c;
    }
    if (uVar2 == 7) {
      uVar1 = 3;
      goto LAB_ram_02e1174c;
    }
  }
  uVar1 = 0xffffffff;
LAB_ram_02e1174c:
  *param_3 = uVar1;
  return 0;
}
