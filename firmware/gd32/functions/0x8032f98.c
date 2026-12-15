// 功能：为 CAN 收发和状态中断分别配置优先级，四个中断均调用 0x801243c。
// 名称：FUN_08032f98
// 地址：0x8032f98
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08032f98(void)

{
  undefined4 in_r3;

  FUN_0801243c(0x14,6,0,in_r3,in_r3);
  FUN_0801243c(0x15,6,0);
  FUN_0801243c(0x13,6,0);
  FUN_0801243c(0x16,2,0);
  return;
}
