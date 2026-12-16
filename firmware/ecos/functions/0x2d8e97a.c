// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d5a8、0x2d318、0x2d351，返回处理结果。
// 名称：FUN_ram_02d8e97a
// 地址：0x2d8e97a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8e97a(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar2 = *(int *)(param_1 + 0x10);
  piVar3 = (int *)(iVar2 + 0x2d5a8);
  iVar5 = *(int *)(param_1 + 4);
  iVar1 = *piVar3;
  iVar4 = *(int *)(param_1 + 8) - iVar5;
  if (iVar4 < iVar1) {
    *piVar3 = iVar1 - iVar4;
    return 0;
  }
  *(undefined4 *)(iVar2 + 0x2d318) = 0xff;
  *(undefined1 *)(iVar2 + 0x2d351) = 0;
  *(undefined1 *)(iVar2 + 0x2d5c4) = 0;
  *(undefined4 *)(iVar2 + 0x2d4d4) = 0;
  *(int *)(param_1 + 4) = iVar1 + iVar5;
  *piVar3 = 0;
  *(code **)(iVar2 + 8) = FUN_ram_02d8eaa6;
  return 1;
}
