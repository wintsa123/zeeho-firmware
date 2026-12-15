// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x174，返回处理结果。
// 名称：FUN_ram_02d8880c
// 地址：0x2d8880c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8880c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar2 + 0x174);
  iVar5 = *(int *)(param_1 + 8);
  iVar1 = (int)*(short *)(iVar3 + 10);
  iVar6 = iVar5 - iVar4;
  if (iVar1 < 1) {
    *(code **)(iVar2 + 8) = FUN_ram_02d8877e;
  }
  else {
    if (iVar6 <= iVar1) {
      *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) - (short)iVar6;
      *(int *)(param_1 + 4) = iVar5;
      return 0;
    }
    *(undefined2 *)(iVar3 + 10) = 0;
    *(code **)(iVar2 + 8) = FUN_ram_02d8877e;
    *(int *)(param_1 + 4) = iVar1 + iVar4;
  }
  return 1;
}
