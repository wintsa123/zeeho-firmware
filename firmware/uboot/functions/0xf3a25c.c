// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00f3a25c
// 地址：0xf3a25c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f3a25c(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = *(undefined4 **)(param_1 + 0xa4);
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    *(undefined1 *)(param_2 + iVar2) = *(undefined1 *)*puVar1;
  }
  return;
}
