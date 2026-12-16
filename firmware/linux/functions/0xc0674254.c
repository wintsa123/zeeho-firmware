// 功能：处理 IPv4 UDP 错误：从原始 ICMP 载荷解析内层 UDP 头并查找对应套接字，按 ICMP 类型更新 PMTU/重定向或经 ip_icmp_error 投递错误，最后调用套接字错误回调唤醒等待者。
// 名称：__udp4_lib_err
// 地址：0xc0674254
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __udp4_lib_err(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;

  pbVar4 = *(byte **)(param_1 + 0xa8);
  uVar7 = *pbVar4 & 0xf;
  uVar6 = (uint)*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 1);
  uVar1 = *(undefined1 *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96));
  iVar3 = __udp4_lib_lookup(&DAT_c082e2c8,*(undefined4 *)(pbVar4 + 0x10),
                            *(undefined2 *)(pbVar4 + uVar7 * 4 + 2),*(undefined4 *)(pbVar4 + 0xc),
                            *(undefined2 *)(pbVar4 + uVar7 * 4),
                            *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc0),param_3,0);
  if (iVar3 == 0) {
    _DAT_00000008 = _DAT_00000008 + 1;
    return;
  }
  switch(uVar1) {
  case 3:
    if (uVar6 == 4) {
      ipv4_sk_update_pmtu(param_1,iVar3,param_2);
      if (*(char *)(iVar3 + 0x1e3) == '\0') {
        return;
      }
      bVar2 = *(byte *)(iVar3 + 0x1e4);
      uVar5 = 0x5a;
      goto joined_r0xc06742fe;
    }
    if (0xf < uVar6) goto switchD_c06742b4_caseD_6;
    uVar5 = *(undefined4 *)(&DAT_c06f9d50 + uVar6 * 8);
    if ((int)((uint)*(byte *)(iVar3 + 0x1e4) << 0x1f) < 0) goto LAB_c06742de;
    if (-1 < (int)((uint)(byte)(&DAT_c06f9d54)[uVar6 * 8] << 0x1f)) {
      return;
    }
    break;
  case 4:
    goto switchD_c06742b4_caseD_4;
  case 5:
    ipv4_sk_redirect(param_1,iVar3);
    return;
  default:
switchD_c06742b4_caseD_6:
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0x1e4) << 0x1f)) {
      return;
    }
    uVar5 = 0x71;
LAB_c06742de:
    ip_icmp_error(iVar3,param_1,uVar5,*(undefined2 *)(pbVar4 + uVar7 * 4 + 2),param_2,
                  pbVar4 + uVar7 * 4 + 8);
    goto LAB_c0674306;
  case 0xc:
    bVar2 = *(byte *)(iVar3 + 0x1e4);
    uVar5 = 0x47;
joined_r0xc06742fe:
    if ((int)((uint)bVar2 << 0x1f) < 0) goto LAB_c06742de;
  }
  if (*(char *)(iVar3 + 0x12) != '\x01') {
switchD_c06742b4_caseD_4:
    return;
  }
LAB_c0674306:
  *(undefined4 *)(iVar3 + 300) = uVar5;
                    /* WARNING: Could not recover jumptable at 0xc0674316. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar3 + 0x1b0))(iVar3);
  return;
}
