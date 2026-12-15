// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2a0、0x29c、0x3ec，返回处理结果。
// 名称：FUN_ram_02e20152
// 地址：0x2e20152
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e20152(int param_1,undefined4 param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (*(char *)(param_1 + 0x2a0) == '\0') {
    iVar2 = *(int *)(*(int *)(param_1 + 0x29c) + 0x24);
    if (*(int *)(param_1 + 0xc0) == 0) {
      uVar1 = *(int *)(*(int *)(param_1 + 0x29c) + 0x20) + param_3;
      *param_5 = uVar1;
      param_5[1] = (uint)(uVar1 < param_3) + param_4 + iVar2;
    }
    else {
      *param_5 = param_3;
      param_5[1] = param_4;
    }
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 1000);
  uVar1 = *(uint *)(param_1 + 0x3ec);
  if (*(int *)(param_1 + 0xc0) == 0) {
    if ((param_4 < uVar1) || ((uVar1 == param_4 && (param_3 < uVar3)))) {
      param_3 = uVar3;
      param_4 = uVar1;
    }
    uVar1 = param_3 - *(int *)(param_1 + 0x3d8);
    uVar3 = uVar1 + *(int *)(param_1 + 0x3e0);
    uVar1 = (uint)(uVar3 < uVar1) +
            ((param_4 - *(int *)(param_1 + 0x3dc)) - (uint)(param_3 < uVar1)) +
            *(int *)(param_1 + 0x3e4);
    if (-1 < (int)uVar1) {
      *param_5 = uVar3;
      param_5[1] = uVar1;
      return 0;
    }
  }
  else {
    if ((param_4 < uVar1) || ((uVar1 == param_4 && (param_3 < uVar3)))) {
      param_3 = uVar3;
      param_4 = uVar1;
    }
    if (-1 < (int)param_4) {
      *param_5 = param_3;
      param_5[1] = param_4;
      return 0;
    }
  }
  *param_5 = 0;
  param_5[1] = 0;
  return 0;
}
