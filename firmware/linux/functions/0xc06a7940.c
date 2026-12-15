// 功能：seq_file 起始迭代：初始化 walker 并定位到第一条 FIB6 路由，支持按给定位置 seek。
// 名称：ipv6_route_seq_start
// 地址：0xc06a7940
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06a796c) */

void ipv6_route_seq_start(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_20;

  iVar2 = *(int *)(param_1 + 0x48);
  *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
  iVar1 = iRam00000000;
  *(int *)(iVar2 + 0x38) = iRam00000000;
  uVar3 = param_2[1];
  *(undefined4 *)(iVar2 + 0x30) = *param_2;
  *(undefined4 *)(iVar2 + 0x34) = uVar3;
  if (iVar1 == 0) {
    return;
  }
  uStack_20 = param_4;
  __memzero(iVar2,0x2c);
  *(int *)(iVar2 + 0x28) = iVar2;
  iVar1 = *(int *)(iVar2 + 0x38) + 0xc;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(int *)(iVar2 + 8) = iVar1;
  *(int *)(iVar2 + 0xc) = iVar1;
  *(undefined4 *)(iVar2 + 0x24) = 0xc06a6f89;
  uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x38) + 0x20);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(undefined4 *)(iVar2 + 0x3c) = uVar3;
  fib6_walker_link(&DAT_c082e2c8,iVar2);
  ipv6_route_seq_next(param_1,0,param_2,uStack_20);
  return;
}
