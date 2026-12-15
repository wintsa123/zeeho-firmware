// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x140。
// 名称：FUN_ram_02dcd71c
// 地址：0x2dcd71c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcd71c(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  if (*param_1 == 0) {
    *param_1 = param_2;
    *(undefined4 *)(param_2 + 0x140) = 0;
    return;
  }
  while (*(int *)(iVar1 + 0x140) != 0) {
    iVar1 = *(int *)(iVar1 + 0x140);
  }
  *(int *)(iVar1 + 0x140) = param_2;
  *(undefined4 *)(param_2 + 0x140) = 0;
  return;
}
