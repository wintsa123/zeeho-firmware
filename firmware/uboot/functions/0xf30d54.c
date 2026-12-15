// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00f7302c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f30d54
// 地址：0xf30d54
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f30d54(int param_1)

{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if (2 < iVar1) {
      return 1;
    }
    if ((&DAT_00f7302c)[iVar1] != *(char *)(param_1 + iVar1)) break;
    iVar1 = iVar1 + 1;
  }
  return 0;
}
