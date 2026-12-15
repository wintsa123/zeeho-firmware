// 功能：shash finup：若数据与输出缓冲都满足对齐要求直接调用底层 finup 回调，否则走 shash_finup_unaligned 先 update 再 final。
// 名称：crypto_shash_finup
// 地址：0xc0509180
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_shash_finup(int *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  if (((param_4 | param_2) & *(uint *)(*(int *)(*param_1 + 0x60) + 0x1c)) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc0509198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*param_1 + 0x60) + -0x74))();
    return;
  }
  shash_finup_unaligned();
  return;
}
