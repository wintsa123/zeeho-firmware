// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3880、0x387c。
// 名称：FUN_ram_02e695d8
// 地址：0x2e695d8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e695d8(int param_1)

{
  int unaff_gp;

  if ((*(int *)(param_1 + 0x24) < *(int *)(*(int *)(unaff_gp + 0x3880) + 0x24)) ||
     (*(int *)(*(int *)(unaff_gp + 0x3880) + 0x4c) != 0)) {
    *(undefined4 *)(unaff_gp + 0x387c) = 1;
  }
  return;
}
