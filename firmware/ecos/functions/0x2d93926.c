// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d400、0x1b3。
// 名称：FUN_ram_02d93926
// 地址：0x2d93926
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d93926(int param_1)

{
  if (param_1 != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x2d400) + 0x1b3) = 1;
  }
  return;
}
