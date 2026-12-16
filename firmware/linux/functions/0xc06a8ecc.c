// 功能：管理 socket 的 IPv6 路由器通告选项：构造或替换 ipv6_txoptions 中的 RA 选项并挂接到 socket。
// 名称：ip6_ra_control
// 地址：0xc06a8ecc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip6_ra_control(_STACK *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  _STACK *p_Var5;
  undefined4 *puVar6;
  undefined4 uStack_18;

  if ((*(short *)((int)&param_1[0xb].data + 2) != 3) ||
     (*(short *)((int)&param_1->num_alloc + 2) != 0xff)) {
    return 0xffffffa4;
  }
  uStack_18 = param_4;
  if (param_2 < 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  }
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  puVar2 = (undefined4 *)&DAT_c084ec14;
  for (puVar3 = _DAT_c084ec14; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
    if ((_STACK *)puVar3[1] == param_1) {
      if (-1 < param_2) {
        __local_bh_enable_ip(0xc06a8fa4,0x200);
        kfree(puVar6);
        return 0xffffff9e;
      }
      *puVar2 = *puVar3;
      __local_bh_enable_ip(0xc06a8f2e,0x200);
      p_Var5 = param_1 + 5;
      HintPreloadData(p_Var5);
      do {
        ExclusiveAccess(p_Var5);
        iVar4 = p_Var5->num + -1;
        bVar1 = (bool)hasExclusiveAccess(p_Var5);
      } while (!bVar1);
      p_Var5->num = iVar4;
      if (iVar4 == 0) {
        sk_free(param_1);
      }
      kfree(puVar3);
      return 0;
    }
    puVar2 = puVar3;
  }
  if (puVar6 == (undefined4 *)0x0) {
    __local_bh_enable_ip(0xc06a8fba,0x200);
    return 0xffffff97;
  }
  p_Var5 = param_1 + 5;
  puVar6[1] = param_1;
  puVar6[2] = param_2;
  HintPreloadData(p_Var5);
  *puVar6 = 0;
  *puVar2 = puVar6;
  do {
    ExclusiveAccess(p_Var5);
    bVar1 = (bool)hasExclusiveAccess(p_Var5);
  } while (!bVar1);
  p_Var5->num = p_Var5->num + 1;
  __local_bh_enable_ip(0xc06a8f64,0x200);
  return 0;
}
