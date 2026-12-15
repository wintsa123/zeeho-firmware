// 功能：设置 IPv4 路由的下一跳与缓存信息：根据 fib_nh 与 fnhe 更新 rt_gateway、fib_nh、metrics、nexthop 异常缓存，处理网关、设备标志与预取源地址，调用 rt_cache_route/fnhe_flush_routes 安装新路由并把旧 dst 通过 call_rcu_sched 释放，未缓存时加入 uncached_list。
// 名称：rt_set_nexthop.constprop.0
// 地址：0xc06508e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_set_nexthop_constprop_0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  undefined1 auStack_20 [4];
  int iStack_1c;

  if (param_5 != 0) {
    iVar2 = *(int *)(param_3 + 8);
    if ((*(int *)(iVar2 + 0x60) != 0) && (*(char *)(iVar2 + 0x58) == -3)) {
      *(int *)(param_1 + 100) = *(int *)(iVar2 + 0x60);
      *(undefined1 *)(param_1 + 0x5f) = 1;
    }
    uVar4 = *(uint *)(param_5 + 0x30);
    *(uint *)(param_1 + 0x14) = uVar4 | 1;
    if (*(undefined **)(param_5 + 0x30) != &DAT_c06f86a4) {
      *(uint *)(param_1 + 0x14) = uVar4 | 3;
      piVar3 = (int *)(*(int *)(param_5 + 0x30) + 0x40);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar2 + 0x78);
    if (param_4 == 0) {
      uVar6 = *(ushort *)(param_1 + 0x30);
      if (-1 < (int)((uint)uVar6 << 0x1b)) {
        iVar2 = rt_cache_route(iVar2 + 0x44,param_1);
        if (iVar2 != 0) {
          return;
        }
        uVar6 = *(ushort *)(param_1 + 0x30);
      }
    }
    else {
      *(int *)(((uint)auStack_20 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_20 & 0xffffe000) + 4) + 0x200;
      if (param_2 == *(int *)(param_4 + 8)) {
        piVar3 = (int *)(param_4 + 0x1c);
        if (*(char *)(param_1 + 0x5e) == '\0') {
          piVar3 = (int *)(param_4 + 0x20);
        }
        iVar2 = *piVar3;
        if (*(int *)(param_4 + 4) != 0) {
          *(undefined4 *)(param_4 + 4) = 0;
          *(undefined4 *)(param_4 + 0x14) = 0;
          *(undefined4 *)(param_4 + 0xc) = 0;
          *(undefined4 *)(param_4 + 0x18) = 0;
          iStack_1c = param_4;
          fnhe_flush_routes(param_4);
          iVar2 = 0;
          param_4 = iStack_1c;
        }
        *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) & 1 | *(int *)(param_4 + 0xc) << 1;
        *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) & 0xfe | *(byte *)(param_4 + 0x10) & 1
        ;
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_4 + 0x18);
        if (*(int *)(param_4 + 0x14) == 0) {
          iVar5 = *(int *)(param_1 + 100);
        }
        else {
          *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x40000;
          iVar5 = *(int *)(param_4 + 0x14);
          *(undefined1 *)(param_1 + 0x5f) = 1;
          *(int *)(param_1 + 100) = iVar5;
        }
        if (iVar5 == 0) {
          *(int *)(param_1 + 100) = param_2;
        }
        if (-1 < (int)((uint)*(ushort *)(param_1 + 0x30) << 0x1b)) {
          *piVar3 = param_1;
          if (iVar2 != 0) {
            iStack_1c = param_4;
            call_rcu_sched(iVar2,0xc064fbe1);
            param_4 = iStack_1c;
          }
          *(undefined4 *)(param_4 + 0x24) = 0xffff8ad0;
          __local_bh_enable_ip(0xc065093a,0x200);
          return;
        }
        *(undefined4 *)(param_4 + 0x24) = 0xffff8ad0;
        __local_bh_enable_ip(0xc065093a,0x200);
        uVar6 = *(ushort *)(param_1 + 0x30);
      }
      else {
        __local_bh_enable_ip(0xc065093a,0x200);
        uVar6 = *(ushort *)(param_1 + 0x30);
      }
    }
    *(ushort *)(param_1 + 0x30) = uVar6 | 0x10;
    if (*(int *)(param_1 + 100) == 0) {
      *(int *)(param_1 + 100) = param_2;
    }
  }
  rt_add_uncached_list(param_1);
  return;
}
