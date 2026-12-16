// 功能：校验用户传入的 fiemap 标志：仅允许 FM_FLAGS_COMPAT（0x3）范围内的位，若出现未知位则写回剩余标志并返回 -EOPNOTSUPP（-0x35）。
// 名称：fiemap_check_flags
// 地址：0xc049d604
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fiemap_check_flags(uint *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = *param_1 & ~(param_2 & 3);
  uVar2 = 0;
  if (uVar1 != 0) {
    *param_1 = uVar1;
    uVar2 = 0xffffffcb;
  }
  return uVar2;
}
