// 功能：RS485 发送回调（表项 0x805be64）。将输出的 64 字节全部置零并返回 1。
// 名称：FUN_0801ac3c
// 地址：0x801ac3c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801ac3c(int param_1)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)(param_1 + -1);
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
  } while (puVar1 != (undefined1 *)(param_1 + 0x3f));
  return 1;
}
