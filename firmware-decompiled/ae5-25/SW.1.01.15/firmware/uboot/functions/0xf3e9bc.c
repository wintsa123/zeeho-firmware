// 功能：功能未能确认。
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
