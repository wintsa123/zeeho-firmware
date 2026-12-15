// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_ram_02d5fe22
// 地址：0x2d5fe22
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5fe22(int param_1,uint param_2,int *param_3)

{
  if (((param_1 == 0) || (param_2 == 0)) || (*(ushort *)(param_1 + 0x1c) < param_2)) {
    return 0xffffffff;
  }
  *param_3 = param_2 * 8 + -8 + *(int *)(param_1 + 0x20);
  return 0;
}
