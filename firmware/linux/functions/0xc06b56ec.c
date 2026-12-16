// 功能：初始化TCPv6请求sock的IPv6字段：按对端地址类型填充fl6、保存ipv6_only、tclass与接收选项副本。
// 名称：tcp_v6_init_req
// 地址：0xc06b56ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v6_init_req(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;

  iVar4 = *(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98);
  iVar7 = 0;
  if ((1 << *(sbyte *)(param_2 + 0x12) & 0xffffefbfU) != 0) {
    iVar7 = *(int *)(param_2 + 0x1c8);
  }
  uVar2 = *(undefined4 *)(iVar4 + 0xc);
  uVar3 = *(undefined4 *)(iVar4 + 0x10);
  uVar5 = *(undefined4 *)(iVar4 + 0x14);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar4 + 8);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  iVar4 = *(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98);
  uVar2 = *(undefined4 *)(iVar4 + 0x1c);
  uVar3 = *(undefined4 *)(iVar4 + 0x20);
  uVar5 = *(undefined4 *)(iVar4 + 0x24);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar4 + 0x18);
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  *(undefined4 *)(param_1 + 0x40) = uVar5;
  if (*(int *)(param_2 + 0x14) == 0) {
    iVar4 = __ipv6_addr_type((undefined4 *)(param_1 + 0x24));
    if (iVar4 << 0x1a < 0) {
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_3 + 0x30);
    }
  }
  if ((*(int *)(param_3 + 0x20) != 0) ||
     ((iVar4 = ipv6_opt_accepted(param_2,param_3,param_3 + 0x30,0,param_4), iVar4 == 0 &&
      ((*(uint *)(iVar7 + 0x3c) & 0x4003c) == 0)))) {
    return;
  }
  piVar6 = (int *)(param_3 + 0xb0);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = *piVar6 + 1;
  *(int *)(param_1 + 0xb4) = param_3;
  return;
}
