// 功能：获取全局默认 null skcipher：加锁后若尚未创建则用 crypto_alloc_skcipher("ecb(cipher_null)") 创建，引用计数加一并返回 tfm。
// 名称：crypto_get_default_null_skcipher
// 地址：0xc050a008
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint crypto_get_default_null_skcipher(void)

{
  uint uVar1;

  mutex_lock(&DAT_c081ae80);
  if (_DAT_c0845f08 == 0) {
    uVar1 = crypto_alloc_skcipher("ecb(cipher_null)",0,0x80);
    if (0xfffff000 < uVar1) goto LAB_c050a028;
    _DAT_c0845f08 = uVar1;
  }
  _DAT_c0845f0c = _DAT_c0845f0c + 1;
  uVar1 = _DAT_c0845f08;
LAB_c050a028:
  mutex_unlock(&DAT_c081ae80);
  return uVar1;
}
