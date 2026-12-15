// 功能：xt statistic match 的 checkentry：校验 mode<2 且 flags 仅合法位，分配统计状态并按配置初始化初始值/概率参数，返回 0 或 -EINVAL/-ENOMEM。
// 名称：statistic_mt_check
// 地址：0xc064f68c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint statistic_mt_check(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  ushort *puVar3;

  puVar3 = *(ushort **)(param_1 + 0x10);
  if ((*puVar3 < 2) && (uVar2 = puVar3[1] & 0xfffffffe, (puVar3[1] & 0xfffe) == 0)) {
    puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,0xc0842494,param_4);
    *(undefined4 **)(puVar3 + 8) = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0xfffffff4;
    }
    else {
      *puVar1 = *(undefined4 *)(puVar3 + 6);
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
