// 功能：skb 头部内存分配辅助：调用 __kmalloc_track_caller 申请数据区，失败时按 GFP 标志与 pfmemalloc 允许条件重试并记录标志。
// 名称：__kmalloc_reserve.constprop.0
// 地址：0xc061d858
// 组件：Linux
// 反编译器：Ghidra 12.2

int __kmalloc_reserve_constprop_0(undefined4 param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;

  iVar1 = __kmalloc_track_caller(param_1,param_2 | 0x10200);
  uVar3 = 0;
  if (iVar1 == 0) {
    iVar2 = gfp_pfmemalloc_allowed(param_2);
    uVar3 = (undefined1)iVar2;
    if (iVar2 != 0) {
      iVar1 = __kmalloc_track_caller(param_1,param_2);
    }
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = uVar3;
  }
  return iVar1;
}
