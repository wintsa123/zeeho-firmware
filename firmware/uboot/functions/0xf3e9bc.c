// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00f98054、DAT_00f5ca4c，根据条件分支处理，返回处理结果。
// 名称：FUN_00f3e9bc
// 地址：0xf3e9bc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f3e9bc(int param_1)

{
  if ((param_1 == 0) || (*(int *)(&DAT_00f98054 + param_1 * 4) != 0)) {
    return (*(uint *)(*(int *)(&DAT_00f5ca4c + param_1 * 4) + 4) & 3) >> 1;
  }
  return 0;
}
