// 功能：在 IPv6 主路由表中按前缀与表标志查找与指定设备匹配的 addrconf 自动前缀路由，命中后递增路由引用计数并返回该 rt6_info。
// 名称：addrconf_get_prefix_route
// 地址：0xc069d584
// 组件：Linux
// 反编译器：Ghidra 12.2

int addrconf_get_prefix_route
              (undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 auStack_20 [2];

  iVar2 = fib6_get_table(&DAT_c082e2c8,0xfe);
  iVar4 = 0;
  if (iVar2 != 0) {
    *(int *)(((uint)auStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_20 & 0xffffe000) + 4) + 0x200;
    auStack_20[0] = 0;
    iVar2 = fib6_locate(iVar2 + 0xc,param_1,param_2);
    iVar4 = 0;
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 0xc);
      if (iVar4 != 0) {
LAB_c069d5da:
        if (((*(int *)(*(int *)(iVar4 + 0xc) + 0xc0) != *(int *)(param_3 + 0xc0)) ||
            ((param_4 & ~*(uint *)(iVar4 + 0x90)) != 0)) ||
           ((*(uint *)(iVar4 + 0x90) & (param_5 | 0x1000000)) != 0)) goto LAB_c069d61e;
        piVar3 = (int *)(iVar4 + 0x40);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + 1;
      }
    }
LAB_c069d60c:
    __local_bh_enable_ip(0xc069d60c,0x200);
  }
  return iVar4;
LAB_c069d61e:
  iVar4 = *(int *)(iVar4 + 0x50);
  if (iVar4 == 0) goto LAB_c069d60c;
  goto LAB_c069d5da;
}
