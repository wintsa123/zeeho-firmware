// 功能：按输入是否非零把 1 或 0 写入配置区 0xf72de4 +0x88，宽度为一字节。
// 名称：FUN_00f279dc
// 地址：0xf279dc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f279dc(int param_1)

{
  if (param_1 == 0) {
    *(undefined1 *)(DAT_00f279f4 + 0x88) = 0;
  }
  else {
    *(undefined1 *)(DAT_00f279f4 + 0x88) = 1;
  }
  return;
}
