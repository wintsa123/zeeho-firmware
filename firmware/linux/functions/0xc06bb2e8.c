// 功能：网卡down时使IPv6 xfrm_dst失效：调用xfrm_dst_ifdown、清设备引用并释放inet6_dev。
// 名称：xfrm6_dst_ifdown
// 地址：0xc06bb2e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_dst_ifdown(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  if (param_3 == 0) {
    return;
  }
  if (param_2 != **(int **)(param_1 + 200)) {
    xfrm_dst_ifdown(param_1,param_2);
    return;
  }
  iVar7 = *(int *)(DAT_c082e38c + 0x1c4);
  if (iVar7 != 0) {
    piVar4 = (int *)(iVar7 + 0x74);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + 1;
  }
  piVar4 = (int *)(iVar7 + 0x74);
  iVar6 = param_1;
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06bb3ac);
    (*pcVar1)();
  }
  do {
    piVar5 = (int *)(*(int *)(iVar6 + 200) + 0x74);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      in6_dev_finish_destroy();
    }
    HintPreloadData(piVar4);
    *(int *)(iVar6 + 200) = iVar7;
    do {
      ExclusiveAccess(piVar4);
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + 1;
    iVar6 = *(int *)(iVar6 + 8);
  } while (*(int *)(iVar6 + 0x24) != 0);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar2 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar2);
  *piVar4 = *piVar4 + -1;
  xfrm_dst_ifdown(param_1,param_2);
  return;
}
