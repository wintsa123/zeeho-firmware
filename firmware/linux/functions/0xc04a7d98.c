// 功能：向 seq_file 缓冲区写入单个字符：若当前写入位置小于缓冲区大小则写入并前进一个字节，缓冲已满则丢弃
// 名称：seq_putc
// 地址：0xc04a7d98
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_putc(int *param_1,undefined1 param_2)

{
  uint uVar1;

  uVar1 = param_1[3];
  if (uVar1 < (uint)param_1[1]) {
    param_1[3] = uVar1 + 1;
    *(undefined1 *)(*param_1 + uVar1) = param_2;
    return;
  }
  return;
}
