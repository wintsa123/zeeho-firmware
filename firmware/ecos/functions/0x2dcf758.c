// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_ram_02dcf758
// 地址：0x2dcf758
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02dcf758(int *param_1,int *param_2)

{
  if (*(int *)(*param_1 + 0x1c) < *(int *)(*param_2 + 0x1c)) {
    return 0xffffffff;
  }
  return (uint)(*(int *)(*param_2 + 0x1c) < *(int *)(*param_1 + 0x1c));
}
