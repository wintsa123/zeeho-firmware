// 功能：按对齐方式填充 fb 行缓冲：将 src 每行 param_4 字节逐字节复制到 dst，拷贝后 dst 前进 param_2 字节（行跨度），重复 param_5 行。
// 名称：fb_pad_aligned_buffer
// 地址：0xc0549dc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fb_pad_aligned_buffer(int param_1,int param_2,undefined1 *param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;

  while (param_5 != 0) {
    param_5 = param_5 + -1;
    puVar1 = (undefined1 *)(param_1 + -1);
    puVar3 = param_3 + param_4;
    puVar2 = param_3;
    if (param_4 != 0) {
      do {
        param_3 = puVar2 + 1;
        puVar1 = puVar1 + 1;
        *puVar1 = *puVar2;
        puVar2 = param_3;
      } while (param_3 != puVar3);
      param_1 = param_1 + param_4;
    }
    param_1 = param_1 + (param_2 - param_4);
  }
  return;
}
