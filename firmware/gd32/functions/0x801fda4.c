// 功能：初始化环形队列，保存底层缓冲区、容量、元素长度并清零读写下标。
// 名称：FUN_0801fda4
// 地址：0x801fda4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801fda4(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  *param_1 = param_2;
  *(undefined2 *)((int)param_1 + 6) = param_4;
  *(undefined2 *)(param_1 + 2) = param_3;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  return;
}
