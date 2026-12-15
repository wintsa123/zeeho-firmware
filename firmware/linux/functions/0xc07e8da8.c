// 功能：初始化密钥管理子系统：创建 key_jar 缓存并初始化密钥序列树等结构，通过 rb_insert_color 建立根 keyring 的红黑树节点。
// 名称：key_init
// 地址：0xc07e8da8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void key_init(void)

{
  _DAT_c0845db8 = kmem_cache_create("key_jar",0x68,0,0x42000,0);
  DAT_c081a8c4 = DAT_c081a87c;
  DAT_c081a87c = &DAT_c081a8c0;
  DAT_c081a8c0 = &DAT_c081a878;
  *DAT_c081a8c4 = &DAT_c081a8c0;
  DAT_c081a854 = DAT_c081a87c;
  DAT_c081a850 = &DAT_c081a878;
  DAT_c081a87c = &DAT_c081a850;
  *DAT_c081a854 = &DAT_c081a850;
  DAT_c081a9d8 = DAT_c081a87c;
  DAT_c081a87c = &DAT_c081a9d4;
  DAT_c081a9d4 = &DAT_c081a878;
  *DAT_c081a9d8 = &DAT_c081a9d4;
  DAT_c081a998 = DAT_c081a87c;
  DAT_c081a87c = &DAT_c081a994;
  DAT_c081a994 = &DAT_c081a878;
  *DAT_c081a998 = &DAT_c081a994;
  _DAT_c0845db0 = &DAT_c081a8ec;
  DAT_c081a8ec = 0;
  DAT_c081a8f0 = 0;
  DAT_c081a8f4 = 0;
  rb_insert_color();
  return;
}
