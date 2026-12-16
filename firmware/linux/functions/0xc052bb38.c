// 功能：从用户空间按块复制到内核，处理目标对齐、跨字拼接和尾字节。正常返回 0，访存异常返回尚未写入的字节数。
// 名称：arm_copy_from_user
// 地址：0xc052bb38
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

/* 伪代码按寄存器组归并展开循环。用户读取异常在本批写出前回退，由异常表转到 fault。 */
uint arm_copy_from_user(uint dst, uint src, uint len)
{
  uint last = *(uint *)((sp & ~0x1fff) + 8) - 1;
  if (src > last || len > (uint)(last - src + 1))
    src = 0;
  CSDB();
  uint start = dst;
  uint left = len;
  byte bytes[3];
  uint words[8];

  if ((int)left >= 4 && (dst & 3)) {
    uint head = 4 - (dst & 3);
    for (uint i = 0; i < head; ++i)
      bytes[i] = *(byte *)src++;
    for (uint i = 0; i < head; ++i)
      *(byte *)dst++ = bytes[i];
    left -= head;
  }
  if ((int)left >= 4) {
    uint shift = (src & 3) * 8;
    uint aligned = src & ~3u;
    uint prev;
    if (shift)
      prev = *(uint *)aligned;
    while (left >= 4) {
      /* 32 字节主体。源错位时尾部逐字拼接，对齐时尾部整批读取。 */
      uint count = left >= 32 ? 8 : (shift ? 1 : left / 4);
      for (uint i = 0; i < count; ++i) {
        if (shift) {
          uint next = *(uint *)(aligned + 4);
          words[i] = (prev >> shift) | (next << (32 - shift));
          prev = next;
        } else {
          words[i] = *(uint *)aligned;
        }
        aligned += 4;
      }
      for (uint i = 0; i < count; ++i) {
        *(uint *)dst = words[i];
        dst += 4;
      }
      src += 4 * count;
      left -= 4 * count;
    }
  }
  left &= 3;
  for (uint i = 0; i < left; ++i)
    bytes[i] = *(byte *)src++;
  for (uint i = 0; i < left; ++i)
    *(byte *)dst++ = bytes[i];
  return 0;

fault:
  return len - (dst - start);
}
