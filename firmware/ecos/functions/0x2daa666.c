// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xbf9e。
// 名称：FUN_ram_02daa666
// 地址：0x2daa666
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02daa666(int param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(int *)(param_1 + (iVar1 + 0xbf9e) * 4) == 0) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x80);
  return -1;
}
