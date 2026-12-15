// 功能：RS 定时器回调：在接口上通过 ndisc_send_rs 发送路由器请求，若尚未收到 RA 则按退避策略重新设定下一次 RS 定时。
// 名称：addrconf_rs_timer
// 地址：0xc06a0ef0
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_rs_timer(undefined4 *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined1 auStack_38 [20];

  uVar7 = *param_1;
  if ((param_1[0x1f] == 0) && ((int)param_1[0x1e] < 0)) {
    if (param_1[0x2a] == 0) {
      bVar11 = param_1[0x2d] != 0;
    }
    else {
      bVar11 = param_1[0x2d] == 2;
    }
    if ((((bVar11) && (-1 < (int)(param_1[0x1e] << 0x1a))) &&
        (bVar1 = *(byte *)(param_1 + 0x62), *(byte *)(param_1 + 0x62) = bVar1 + 1,
        (uint)bVar1 < (uint)param_1[0x31])) &&
       (iVar4 = ipv6_get_lladdr(uVar7,auStack_38,0x40), iVar4 == 0)) {
      ndisc_send_rs(uVar7,auStack_38,&DAT_c06fd0c4);
      uVar9 = param_1[0x61];
      uVar8 = param_1[0x33];
      uVar5 = prandom_u32();
      uVar5 = uVar5 % 0x30d41 + 1900000;
      uVar2 = (ulonglong)uVar5 * (ulonglong)uVar9;
      uVar9 = uVar5 * ((int)uVar9 >> 0x1f) + (int)(uVar2 >> 0x20);
      uVar2 = (uVar2 & 0xffffffff) * 0x431bde82 + ((uVar2 & 0xffffffff) * 0xd7b634db >> 0x20);
      uVar5 = (uint)(uVar2 >> 0x20);
      uVar10 = (uint)((ulonglong)uVar9 * 0xd7b634db + (uVar2 & 0xffffffff) >> 0x20);
      lVar3 = (ulonglong)uVar9 * 0x431bde82 +
              (ulonglong)CONCAT14(CARRY4(uVar10,uVar5),uVar10 + uVar5);
      uVar5 = (uint)lVar3 >> 0x12 | (int)((ulonglong)lVar3 >> 0x20) << 0xe;
      if ((int)uVar8 < (int)uVar5) {
        uVar5 = prandom_u32();
        uVar5 = uVar5 % 0x30d41 + 900000;
        uVar2 = (ulonglong)uVar5 * (ulonglong)uVar8;
        uVar9 = uVar5 * ((int)uVar8 >> 0x1f) + (int)(uVar2 >> 0x20);
        uVar2 = (uVar2 & 0xffffffff) * 0x431bde82 + ((uVar2 & 0xffffffff) * 0xd7b634db >> 0x20);
        uVar5 = (uint)(uVar2 >> 0x20);
        uVar8 = (uint)((ulonglong)uVar9 * 0xd7b634db + (uVar2 & 0xffffffff) >> 0x20);
        lVar3 = (ulonglong)uVar9 * 0x431bde82 +
                (ulonglong)CONCAT14(CARRY4(uVar8,uVar5),uVar8 + uVar5);
        uVar5 = (uint)lVar3 >> 0x12 | (int)((ulonglong)lVar3 >> 0x20) << 0xe;
      }
      param_1[0x61] = uVar5;
      if ((uint)*(byte *)(param_1 + 0x62) == param_1[0x31]) {
        uVar5 = param_1[0x34];
      }
      addrconf_mod_rs_timer(param_1,uVar5);
    }
  }
  piVar6 = param_1 + 0x1d;
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar4 = *piVar6;
    bVar11 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar11);
  *piVar6 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    in6_dev_finish_destroy(param_1);
    return;
  }
  return;
}
