// 功能：处理 UDPv6 收到的 ICMPv6 错误：查找对应 socket、转换错误码、更新 PMTU 与重定向状态并排队错误报告。
// 名称：__udp6_lib_err
// 地址：0xc06add18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __udp6_lib_err(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                   uint param_6,undefined4 param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 auStack_24 [2];

  iVar2 = *(int *)(param_1 + 0xa8);
  iVar8 = iVar2 + param_5;
  iVar2 = __udp6_lib_lookup(&DAT_c082e2c8,iVar2 + 0x18,*(undefined2 *)(iVar8 + 2),iVar2 + 8,
                            *(undefined2 *)(iVar2 + param_5),*(undefined4 *)(param_1 + 0x18),param_7
                            ,0);
  if (iVar2 == 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c4);
    if (iVar2 != 0) {
      piVar4 = (int *)(*(int *)(iVar2 + 0x164) + 8);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
    }
    _DAT_00000008 = _DAT_00000008 + 1;
    return;
  }
  iVar3 = icmpv6_err_convert(param_3,param_4,auStack_24);
  iVar7 = 0;
  if ((1 << (uint)*(byte *)(iVar2 + 0x12) & 0xffffefbfU) != 0) {
    iVar7 = *(int *)(iVar2 + 0x1c8);
  }
  if (param_3 == 2) {
    iVar6 = 0;
    if ((1 << *(sbyte *)(iVar2 + 0x12) & 0xffffefbfU) != 0) {
      iVar6 = *(int *)(iVar2 + 0x1c8);
    }
    if ((*(byte *)(iVar6 + 0x3e) & 0x38) == 0x20) {
      return;
    }
    iVar6 = 0;
    if ((1 << *(sbyte *)(iVar2 + 0x12) & 0xffffefbfU) != 0) {
      iVar6 = *(int *)(iVar2 + 0x1c8);
    }
    if ((*(byte *)(iVar6 + 0x3e) & 0x38) == 0x28) {
      return;
    }
    ip6_sk_update_pmtu(param_1,iVar2,param_6);
    uVar5 = (uint)*(byte *)(iVar7 + 0x3e);
    if ((*(byte *)(iVar7 + 0x3e) & 0x38) == 0) goto LAB_c06add86;
    if ((int)(uVar5 << 0x1f) < 0) goto LAB_c06addec;
  }
  else {
    if (param_3 == 0x89) {
      ip6_sk_redirect(param_1,iVar2);
      return;
    }
    uVar5 = (uint)*(byte *)(iVar7 + 0x3e);
LAB_c06add86:
    if ((int)(uVar5 << 0x1f) < 0) {
LAB_c06addec:
      ipv6_icmp_error(iVar2,param_1,auStack_24[0],*(undefined2 *)(iVar8 + 2),
                      param_6 << 0x18 | (param_6 >> 8 & 0xff) << 0x10 |
                      (param_6 >> 0x10 & 0xff) << 8 | param_6 >> 0x18,iVar8 + 8);
      goto LAB_c06ade06;
    }
    if (iVar3 == 0) {
      return;
    }
  }
  if (*(char *)(iVar2 + 0x12) != '\x01') {
    return;
  }
LAB_c06ade06:
  *(undefined4 *)(iVar2 + 300) = auStack_24[0];
  (**(code **)(iVar2 + 0x1b0))(iVar2);
  return;
}
