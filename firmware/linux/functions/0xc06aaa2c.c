// 功能：响应 NDISC 相关 sysctl 变化：解析新旧参数（retrans_time、base_reachable_time 等），更新邻居参数并通知接口信息。
// 名称：ndisc_ifinfo_sysctl_change
// 地址：0xc06aaa2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ndisc_ifinfo_sysctl_change
              (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  char *__s2;
  char *__s1;
  undefined4 uStack_40;
  char *pcStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;

  __s1 = (char *)*param_1;
  uStack_30 = param_3;
  iStack_2c = strcmp(__s1,"retrans_time");
  pcVar7 = (char *)param_1[7];
  if ((iStack_2c == 0) || (iVar2 = strcmp(__s1,"base_reachable_time"), iVar2 == 0)) {
    pcVar4 = "default";
    if (pcVar7 != (char *)0x0) {
      pcVar4 = pcVar7;
    }
    __s2 = (char *)(*(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc) + 0x30c);
    iVar6 = strcmp((char *)0xc084ec18,__s2);
    iVar2 = iStack_2c;
    if ((iVar6 != 0) && (_DAT_c084ec28 < 5)) {
      strcpy((char *)0xc084ec18,__s2);
      uStack_40 = *param_1;
      pcStack_3c = pcVar4;
      uStack_38 = uStack_40;
      printk(&DAT_c078a94c,0xc084ec18,"syscall",pcVar4);
      __s1 = (char *)*param_1;
      _DAT_c084ec28 = _DAT_c084ec28 + 1;
      iVar2 = strcmp(__s1,"retrans_time");
    }
    if (iVar2 == 0) {
      uStack_40 = param_5;
      iVar2 = neigh_proc_dointvec(param_1,param_2,uStack_30,param_4);
      goto LAB_c06aab04;
    }
    iVar2 = strcmp(__s1,"base_reachable_time");
    if (iVar2 == 0) {
      uStack_40 = param_5;
      iVar2 = neigh_proc_dointvec_jiffies(param_1,param_2,uStack_30,param_4);
      goto LAB_c06aab04;
    }
  }
  iVar2 = strcmp(__s1,"retrans_time_ms");
  if ((iVar2 != 0) && (iVar2 = strcmp(__s1,"base_reachable_time_ms"), iVar2 != 0)) {
    return -1;
  }
  uStack_40 = param_5;
  iVar2 = neigh_proc_dointvec_ms_jiffies(param_1,param_2,uStack_30,param_4);
LAB_c06aab04:
  if (iVar2 != 0 || (param_2 == 0 || pcVar7 == (char *)0x0)) {
    return iVar2;
  }
  iVar2 = *(int *)(pcVar7 + 0x1c4);
  if (iVar2 != 0) {
    piVar5 = (int *)(iVar2 + 0x74);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  if (iVar2 != 0) {
    if (param_1[1] == *(int *)(iVar2 + 0xa4) + 0x44) {
      uVar3 = neigh_rand_reach_time(*(undefined4 *)(*(int *)(iVar2 + 0xa4) + 0x44));
      *(undefined4 *)(*(int *)(iVar2 + 0xa4) + 0x2c) = uVar3;
    }
    *(undefined4 *)(iVar2 + 0x18c) = 0xffff8ad0;
    inet6_ifinfo_notify(0x10,iVar2);
    piVar5 = (int *)(iVar2 + 0x74);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      in6_dev_finish_destroy(iVar2);
      return 0;
    }
  }
  return 0;
}
