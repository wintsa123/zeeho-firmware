// 功能：归还默认 null skcipher 引用：加锁递减计数，计数归零时销毁 tfm 并清空全局指针。
// 名称：crypto_put_default_null_skcipher
// 地址：0xc050a054
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void crypto_put_default_null_skcipher(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 in_r3;
  int iVar1;

  mutex_lock(&DAT_c081ae80);
  iVar1 = _DAT_c0845f0c + -1;
  _DAT_c0845f0c = iVar1;
  if (iVar1 == 0) {
    crypto_destroy_tfm(_DAT_c0845f08,_DAT_c0845f08 + 0x40);
    _DAT_c0845f08 = iVar1;
    mutex_unlock(&DAT_c081ae80,extraout_r1_00,extraout_r2_00,in_r3);
    return;
  }
  mutex_unlock(&DAT_c081ae80,extraout_r1,extraout_r2,in_r3);
  return;
}
