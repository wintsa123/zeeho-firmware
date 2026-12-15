// 功能：固定地址分配算法：检查调用者指定的固定基址是否落在当前 chunk 内，再用 bitmap_find_next_zero_area_off 验证该区间空闲，否则 warn_slowpath_null 告警返回失败。
// 名称：gen_pool_fixed_alloc
// 地址：0xc05405fc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gen_pool_fixed_alloc
               (undefined4 param_1,uint param_2,int param_3,undefined4 param_4,uint *param_5,
               int param_6)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *param_5 >> (*(uint *)(param_6 + 8) & 0xff);
  if ((*param_5 & ~(-1 << (*(uint *)(param_6 + 8) & 0xff))) != 0) {
    warn_slowpath_null("lib/genalloc.c",0x248);
    return param_2;
  }
  uVar1 = bitmap_find_next_zero_area_off(param_1,param_2,param_3 + uVar2,param_4,0,0);
  if (uVar2 != uVar1) {
    uVar1 = param_2;
  }
  return uVar1;
}
