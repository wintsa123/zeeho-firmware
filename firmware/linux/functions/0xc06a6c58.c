// 功能：设备下线时清理 IPv6 路由：遍历 FIB 删除指向该设备的 nexthop 与克隆，释放目的项并更新邻居。
// 名称：rt6_ifdown
// 地址：0xc06a6c58
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rt6_ifdown(int param_1,int param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iStack_20;
  int iStack_1c;

  iStack_20 = param_2;
  iStack_1c = param_1;
  fib6_clean_all(param_1,0xc06a38e9,&iStack_20);
  *(int *)(((uint)&iStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_20 & 0xffffe000) + 4) + 0x200;
  if (_DAT_c084ec10 != 0) {
    piVar8 = (int *)&DAT_c084ec10;
    iVar4 = _DAT_c084ec10;
    do {
      while (iVar3 = fib6_ifdown(iVar4,&iStack_20), iVar3 == 0) {
        piVar8 = (int *)(iVar4 + 0x50);
        iVar4 = *(int *)(iVar4 + 0x50);
        if (iVar4 == 0) goto LAB_c06a6ccc;
      }
      iVar3 = *(int *)(iVar4 + 0x50);
      *piVar8 = iVar3;
      if (*(short *)(iVar4 + 0x36) < 1) {
        if ((*(int *)(iVar4 + 0x40) != 0) || (iVar4 = dst_destroy(iVar4), iVar4 != 0)) {
          __dst_free(iVar4);
        }
        iVar3 = *piVar8;
      }
      iVar4 = iVar3;
    } while (iVar3 != 0);
  }
LAB_c06a6ccc:
  __local_bh_enable_ip(0xc06a6ccc,0x200);
  if ((param_2 != 0) && (iVar4 = *(int *)(param_1 + 0xc4), param_2 != iVar4)) {
    *(int *)(((uint)&iStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)&iStack_20 & 0xffffe000) + 4) + 0x200;
    puVar7 = DAT_c08346c0 + -0x2f;
    if ((undefined4 **)DAT_c08346c0 != &DAT_c08346c0) {
      do {
        while( true ) {
          piVar8 = (int *)puVar7[0x32];
          iVar3 = puVar7[3];
          if (param_2 != *piVar8) break;
          iVar6 = *(int *)(iVar4 + 0x1c4);
          if (iVar6 != 0) {
            piVar5 = (int *)(iVar6 + 0x74);
            HintPreloadData(piVar5);
            do {
              ExclusiveAccess(piVar5);
              bVar2 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar2);
            *piVar5 = *piVar5 + 1;
          }
          puVar7[0x32] = iVar6;
          piVar8 = piVar8 + 0x1d;
          HintPreloadData(piVar8);
          do {
            ExclusiveAccess(piVar8);
            iVar6 = *piVar8;
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = iVar6 + -1;
          if (iVar6 + -1 != 0) break;
          in6_dev_finish_destroy();
          if (param_2 != iVar3) goto LAB_c06a6d0c;
LAB_c06a6d70:
          puVar7[3] = iVar4;
          disableIRQinterrupts();
          **(int **)(iVar4 + 0x29c) = **(int **)(iVar4 + 0x29c) + 1;
          disableIRQinterrupts();
          **(int **)(param_2 + 0x29c) = **(int **)(param_2 + 0x29c) + -1;
          puVar1 = puVar7 + 0x2f;
          puVar7 = (undefined4 *)*puVar1 + -0x2f;
          if ((undefined4 **)*puVar1 == &DAT_c08346c0) goto LAB_c06a6da6;
        }
        if (param_2 == iVar3) goto LAB_c06a6d70;
LAB_c06a6d0c:
        puVar1 = puVar7 + 0x2f;
        puVar7 = (undefined4 *)*puVar1 + -0x2f;
      } while ((undefined4 **)*puVar1 != &DAT_c08346c0);
    }
LAB_c06a6da6:
    __local_bh_enable_ip(0xc06a6da6,0x200);
  }
  return;
}
