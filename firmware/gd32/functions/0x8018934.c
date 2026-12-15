// 功能：读取系统计时并判断是否早于目标到期值，与 0x801892c 共用比较段。
// 名称：FUN_08018934
// 地址：0x8018934
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08018934(int param_1)

{
  uint uVar1;

  uVar1 = FUN_0803e584();
  return uVar1 < *(uint *)(param_1 * 0xc + 0x20000bc0);
}
