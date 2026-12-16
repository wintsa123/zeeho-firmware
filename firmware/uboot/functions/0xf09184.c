// 功能：读取 CP15 控制寄存器并返回数据缓存使能位 2。
// 名称：FUN_00f09184
// 地址：0xf09184
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

uint FUN_00f09184(void)

{
  uint uVar1;

  uVar1 = coproc_movefrom_Control();
  return (uVar1 & 7) >> 2;
}
