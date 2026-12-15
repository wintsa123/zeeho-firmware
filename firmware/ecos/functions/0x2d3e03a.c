// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d3e03a
// 地址：0x2d3e03a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d3e03a(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    iVar1 = iVar1 + (int)*(short *)(param_1 + iVar2 * 2) * (int)*(short *)(param_2 + iVar2 * 2);
  }
  return iVar1;
}
