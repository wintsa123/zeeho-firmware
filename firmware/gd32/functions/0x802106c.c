// 功能：输入状态为 1 且 0x8046a10 返回零时，向状态机提交事件 0xc。
// 名称：FUN_0802106c
// 地址：0x802106c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802106c(void)

{
  int iVar1;

  iVar1 = FUN_0801bb28();
  if ((iVar1 == 1) && (iVar1 = FUN_08046a10(), iVar1 == 0)) {
    FUN_08020e20(0xc);
  }
  return;
}
