// 功能：切换 cache_bypass 模式：为真时读写绕过缓存直接访问硬件。
// 名称：regcache_cache_bypass
// 地址：0xc058e7bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void regcache_cache_bypass(int param_1,byte param_2)

{
  (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
  if ((param_2 & *(byte *)(param_1 + 0xfc)) == 0) {
    *(byte *)(param_1 + 0xfd) = param_2;
                    /* WARNING: Could not recover jumptable at 0xc058e7dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
    return;
  }
  warn_slowpath_null("drivers/base/regmap/regcache.c",0x21f);
  *(byte *)(param_1 + 0xfd) = param_2;
                    /* WARNING: Could not recover jumptable at 0xc058e7fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
  return;
}
