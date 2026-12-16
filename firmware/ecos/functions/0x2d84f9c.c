// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d84f9c
// 地址：0x2d84f9c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d84f9c(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = 0;
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 0x50) - *(int *)(iVar1 + 0x4c), iVar2 < 0)) {
    iVar2 = iVar2 + 0x80;
  }
  return iVar2;
}
