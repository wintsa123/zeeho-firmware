// 功能：将调用转交给 __blkg_prfill_u64。
// 名称：blkg_prfill_stat
// 地址：0xc0529d0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkg_prfill_stat(undefined4 param_1,int param_2,int param_3)

{
  __blkg_prfill_u64(param_1,param_2,*(undefined4 *)(param_3 + param_2),
                    ((undefined4 *)(param_3 + param_2))[1]);
  return;
}
