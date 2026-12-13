// 功能：功能未能确认；可见对 udp_table_init、nr_free_buffer_pages 的调用。
// 名称：udp_init
// 地址：0xc07ef7ce
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_init(void)

{
  uint uVar1;

  udp_table_init(&DAT_c0802d68,&DAT_c0787348);
  uVar1 = nr_free_buffer_pages();
  DAT_c0802d84 = 0x1000;
  DAT_c0802d88 = 0x1000;
  DAT_c0802d7c = uVar1 >> 3;
  if (DAT_c0802d7c < 0x80) {
    DAT_c0802d7c = 0x80;
  }
  DAT_c0802d78 = (DAT_c0802d7c >> 2) * 3;
  DAT_c0802d80 = (DAT_c0802d7c >> 2) * 6;
  return;
}
