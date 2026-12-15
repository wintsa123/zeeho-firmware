// 功能：保持片选有效，先发固定命令再按长度连续发送缓冲区字节。
// 名称：FUN_0803b5dc
// 地址：0x803b5dc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803b5dc(int param_1,int param_2)

{
  undefined1 *puVar1;

  FUN_0801212c(0x40010c00,0x1000);
  FUN_0803b434(0x12);
  if (param_1 != 0) {
    puVar1 = (undefined1 *)(param_2 + -1);
    do {
      puVar1 = puVar1 + 1;
      FUN_0803b434(*puVar1);
    } while (puVar1 != (undefined1 *)(param_2 + (param_1 - 1U & 0xff)));
  }
  FUN_08012128(0x40010c00,0x1000);
  return;
}
