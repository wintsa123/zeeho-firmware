// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2a0、0x414、0x410，返回处理结果。
// 名称：FUN_ram_02de8c86
// 地址：0x2de8c86
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de8c86(int param_1,undefined4 param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (*(char *)(param_1 + 0x2a0) == '\0') {
    iVar2 = *(int *)(param_1 + 0x414);
    if (*(int *)(param_1 + 0xc0) == 0) {
      uVar1 = *(int *)(param_1 + 0x410) + param_3;
      *param_5 = uVar1;
      param_5[1] = param_4 + iVar2 + (uint)(uVar1 < param_3);
    }
    else {
      *param_5 = param_3;
      param_5[1] = param_4;
    }
    return 0;
  }
  if (*(int *)(param_1 + 0xc0) == 0) {
    uVar4 = param_3 - *(int *)(param_1 + 0x3d8);
    uVar1 = uVar4 + *(int *)(param_1 + 0x3e0);
    uVar3 = uVar1 + *(int *)(param_1 + 1000);
    uVar1 = (uint)(uVar1 < uVar4) +
            ((param_4 - *(int *)(param_1 + 0x3dc)) - (uint)(param_3 < uVar4)) +
            *(int *)(param_1 + 0x3e4) + *(int *)(param_1 + 0x3ec) + (uint)(uVar3 < uVar1);
    if (-1 < (int)uVar1) {
      *param_5 = uVar3;
      param_5[1] = uVar1;
      return 0;
    }
  }
  else if (-1 < (int)param_4) {
    *param_5 = param_3;
    param_5[1] = param_4;
    return 0;
  }
  *param_5 = 0;
  param_5[1] = 0;
  return 0;
}
