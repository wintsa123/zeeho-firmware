// 功能：设置闪存控制器锁定位，依据容量决定是否也处理第二组寄存器。
// 名称：FUN_08011d34
// 地址：0x8011d34
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08011d34(void)

{
  _DAT_40022010 = _DAT_40022010 | 0x80;
  if (0x200 < _DAT_1ffff7e0) {
    _DAT_40022050 = _DAT_40022050 | 0x80;
  }
  return;
}
