// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_ram_02dcf6c8
// 地址：0x2dcf6c8
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02dcf6c8(int *param_1,int *param_2)

{
  if (*(int *)(*param_1 + 0x18) < *(int *)(*param_2 + 0x18)) {
    return 0xffffffff;
  }
  return (uint)(*(int *)(*param_2 + 0x18) < *(int *)(*param_1 + 0x18));
}
