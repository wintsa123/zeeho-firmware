// 功能：按地址递增复制指定字节并返回原目标地址。先对齐目标，再处理 32 字节批次、整字和尾字节，源错位时合并相邻字。
// 名称：FUN_00f083a8
// 地址：0xf083a8
// 组件：U-Boot
// 反编译器：ARM 指令复核，手工还原伪 C

/* 按 memcpy 的非重叠区间描述。省略预取，将展开的 LDM/STM 和计算跳转归并为循环。 */
void *FUN_00f083a8(void *target, const void *source, int length)
{
  byte *dst = target;
  const byte *src = source;
  if (dst == src)
    return target;
  if (length >= 4 && ((uint)dst & 3)) {
    uint head = 4 - ((uint)dst & 3);
    length -= head;
    while (head--)
      *dst++ = *src++;
  }

  if (length >= 4) {
    uint shift = ((uint)src & 3) * 8;
    const uint *aligned = (const uint *)((uint)src & ~3u);
    uint prev;
    if (shift)
      prev = *aligned++;
    while (length >= 4) {
      int n = length >= 32 ? 8 : length / 4;
      int pad = 32 - ((uint)dst & 31);
      if (pad != 32 && length - 32 > pad)
        n = pad / 4;
      for (int i = 0; i < n; ++i) {
        uint next = *aligned++;
        uint value = shift ? (prev >> shift) | (next << (32 - shift)) : next;
        *(uint *)dst = value;
        prev = next;
        dst += 4;
      }
      src += n * 4;
      length -= n * 4;
    }
  }
  for (int i = 0; i < (length & 3); ++i)
    dst[i] = src[i];
  return target;
}
