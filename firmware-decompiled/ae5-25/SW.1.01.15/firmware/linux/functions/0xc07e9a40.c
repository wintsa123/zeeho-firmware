// 功能：初始化 T10 DIF CRC 校验模块：通过 crypto_alloc_shash 分配 crct10dif 哈希实现，失败时递增静态键标记并回退到软件 CRC 实现。
// 名称：crc_t10dif_mod_init
// 地址：0xc07e9a40
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 crc_t10dif_mod_init(void)

{
  _DAT_c08480dc = crypto_alloc_shash("crct10dif",0);
  if (0xfffff000 < _DAT_c08480dc) {
    static_key_slow_inc(&DAT_c0800aa0);
    _DAT_c08480dc = 0;
  }
  return 0;
}
