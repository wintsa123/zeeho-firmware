// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00f54f3c
// 地址：0xf54f3c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f54f3c(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  do {
    *(uint *)(param_1 + iVar1) = *(uint *)(param_1 + iVar1) ^ *(uint *)(param_2 + iVar1);
    iVar1 = iVar1 + 4;
  } while (iVar1 != 0x10);
  return;
}
