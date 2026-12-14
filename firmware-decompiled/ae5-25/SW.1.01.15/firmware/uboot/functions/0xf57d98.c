// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f57d98
// 地址：0xf57d98
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f57d98(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;

  iVar2 = 0;
  do {
    if (iVar2 == param_3) {
      return;
    }
    cVar1 = *(char *)(param_2 + iVar2);
    *(char *)(param_1 + iVar2) = cVar1;
    iVar2 = iVar2 + 1;
  } while (cVar1 != '\0');
  return;
}
