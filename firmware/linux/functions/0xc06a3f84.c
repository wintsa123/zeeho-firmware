// 功能：从模板复制 IPv6 路由目的项并初始化其 dst 操作、metrics、nexthop 与缓存相关字段。
// 名称：ip6_rt_copy_init
// 地址：0xc06a3f84
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_rt_copy_init(int param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;

  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  uVar3 = *(undefined4 *)(param_2 + 0x80);
  uVar4 = *(undefined4 *)(param_2 + 0x84);
  uVar6 = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x80) = uVar3;
  *(undefined4 *)(param_1 + 0x84) = uVar4;
  *(undefined4 *)(param_1 + 0x88) = uVar6;
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x8c);
  *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)(param_2 + 0x34);
  iVar7 = *(int *)(param_2 + 200);
  *(int *)(param_1 + 200) = iVar7;
  if (iVar7 != 0) {
    piVar5 = (int *)(iVar7 + 0x74);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = *piVar5 + 1;
  }
  *(undefined4 *)(param_1 + 0x48) = 0xffff8ad0;
  uVar3 = *(undefined4 *)(param_2 + 0x60);
  uVar4 = *(undefined4 *)(param_2 + 100);
  uVar6 = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0x60) = uVar3;
  *(undefined4 *)(param_1 + 100) = uVar4;
  *(undefined4 *)(param_1 + 0x68) = uVar6;
  uVar8 = *(uint *)(param_2 + 0x90);
  *(uint *)(param_1 + 0x90) = uVar8;
  if (*(int *)(param_2 + 0x20) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06a4046);
    (*pcVar1)();
  }
  piVar5 = (int *)(param_2 + 0x40);
  *(uint *)(param_1 + 0x90) = uVar8 & 0xffbfffff;
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar2 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar2);
  *piVar5 = *piVar5 + 1;
  *(int *)(param_1 + 0x20) = param_2;
  *(uint *)(param_1 + 0x14) = *(uint *)(param_2 + 0x14) & 0xfffffffc | 1;
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_2 + 0xd0);
  uVar3 = *(undefined4 *)(param_2 + 0xac);
  uVar4 = *(undefined4 *)(param_2 + 0xb0);
  uVar6 = *(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  *(undefined4 *)(param_1 + 0xac) = uVar3;
  *(undefined4 *)(param_1 + 0xb0) = uVar4;
  *(undefined4 *)(param_1 + 0xb4) = uVar6;
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  return;
}
