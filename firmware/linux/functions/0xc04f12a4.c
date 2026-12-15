// 功能：处理 chunk 读写错误：在块状态中置错误位，把失败计数加一并按 3 位字段循环递增，计数超过 3 时置退休标志。
// 名称：yaffs_handle_chunk_error
// 地址：0xc04f12a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_handle_chunk_error(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;

  if (-1 < (int)((uint)*(byte *)(param_2 + 3) << 0x1d)) {
    *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 4;
    *(undefined4 *)(param_1 + 0xd7c) = 1;
    uVar2 = ((*(byte *)(param_2 + 3) & 0x3f) >> 3) + 1 & 7;
    bVar1 = *(byte *)(param_2 + 3) & 199 | (byte)(uVar2 << 3);
    *(byte *)(param_2 + 3) = bVar1;
    if (3 < uVar2) {
      *(byte *)(param_2 + 3) = bVar1 | 1;
      if ((DAT_c081a3c0 & 0xf0000000) != 0) {
        printk(&DAT_c075b894);
        return;
      }
    }
  }
  return;
}
