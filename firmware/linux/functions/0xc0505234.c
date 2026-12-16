// 功能：crypto_larval_lookup 对外包装：名称为空时返回 -ENOENT，否则转调 crypto_larval_lookup.part.0 完成查找/等待流程。
// 名称：crypto_larval_lookup
// 地址：0xc0505234
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_larval_lookup(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xfffffffe;
  }
  uVar1 = crypto_larval_lookup_part_0();
  return uVar1;
}
