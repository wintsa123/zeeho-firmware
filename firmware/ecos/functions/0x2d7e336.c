// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1d0、0x318、0x31c。
// 名称：FUN_ram_02d7e336
// 地址：0x2d7e336
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7e336(int param_1,undefined4 param_2,int param_3)

{
  if (((param_1 != 0) && (param_1 != -1)) &&
     ((*(int *)(param_1 + 4) != 2 || (*(int *)(param_1 + 0x1d0) != 0)))) {
    *(undefined4 *)(param_1 + 0x318) = param_2;
    *(uint *)(param_1 + 0x31c) = param_3 * (uint)(-1 < param_3);
  }
  return;
}
