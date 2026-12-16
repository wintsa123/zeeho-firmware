// 功能：邻居状态机定时器处理：根据 NUD 状态推进解析/可达/探测/过期阶段，超时则失效或删除邻居，发送通知、触发探测并调整队列。
// 名称：neigh_timer_handler
// 地址：0xc06322f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_timer_handler(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;

  bVar1 = *(byte *)(param_1 + 0x49);
  uVar5 = (uint)bVar1;
  if ((bVar1 & 0x1b) == 0) goto LAB_c0632366;
  if ((bVar1 & 2) == 0) {
    if (-1 < (int)(uVar5 << 0x1c)) {
      iVar7 = *(int *)(param_1 + 8);
      iVar4 = *(int *)(iVar7 + 0x40) + -30000;
      goto LAB_c063231c;
    }
    iVar7 = *(int *)(param_1 + 8);
    if (-1 < *(int *)(param_1 + 0xc) + 30000 + *(int *)(iVar7 + 0x48)) {
      uVar8 = 1;
      *(undefined1 *)(param_1 + 0x49) = 2;
      *(undefined4 *)(param_1 + 0x10) = 0xffff8ad0;
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x10);
      iVar4 = *(int *)(param_1 + 0xc) + *(int *)(iVar7 + 0x2c);
      goto LAB_c06323ae;
    }
    *(uint *)(param_1 + 0x44) = uVar5 & 2;
    uVar5 = 0x10;
    *(undefined1 *)(param_1 + 0x49) = 0x10;
    uVar8 = 1;
    *(undefined4 *)(param_1 + 0x10) = 0xffff8ad0;
    iVar4 = *(int *)(iVar7 + 0x40) + -30000;
    iVar9 = *(int *)(param_1 + 0x44);
    iVar3 = *(int *)(iVar7 + 0x38) + *(int *)(iVar7 + 0x34);
LAB_c063242c:
    iVar7 = *(int *)(iVar7 + 0x3c);
LAB_c0632338:
    if (iVar9 < iVar7 + iVar3) {
      if ((uVar5 & 0x1b) != 0) goto LAB_c06323ae;
      goto LAB_c063234c;
    }
    *(undefined1 *)(param_1 + 0x49) = 0x20;
    neigh_invalidate(param_1);
  }
  else {
    iVar7 = *(int *)(param_1 + 8);
    iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(param_1 + 0xc);
    if (iVar4 + 30000 < 0) {
      if (*(int *)(param_1 + 0x40) + 30000 + *(int *)(iVar7 + 0x48) < 0) {
        *(undefined1 *)(param_1 + 0x49) = 4;
        *(undefined4 *)(param_1 + 0x10) = 0xffff8ad0;
        *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0xc);
        goto LAB_c0632354;
      }
      uVar8 = 0;
      *(undefined1 *)(param_1 + 0x49) = 8;
      *(undefined4 *)(param_1 + 0x10) = 0xffff8ad0;
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0xc);
      iVar4 = *(int *)(iVar7 + 0x48) + -30000;
    }
    else {
LAB_c063231c:
      uVar8 = uVar5 & 0x11;
      if ((bVar1 & 0x11) != 0) {
        uVar8 = uVar5 & 0x10;
        iVar9 = *(int *)(param_1 + 0x44);
        iVar3 = *(int *)(iVar7 + 0x34) + *(int *)(iVar7 + 0x38);
        if ((bVar1 & 0x10) != 0) {
          uVar8 = 0;
          goto LAB_c063242c;
        }
        iVar7 = *(int *)(iVar7 + 0x30);
        goto LAB_c0632338;
      }
    }
LAB_c06323ae:
    piVar6 = (int *)(param_1 + 0x14);
    if (iVar4 + 0x74fe < 0) {
      iVar4 = -0x74fe;
    }
    uVar10 = mod_timer(param_1 + 0x28,iVar4);
    param_2 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 == 0) {
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = *piVar6 + 1;
    }
    if ((*(byte *)(param_1 + 0x49) & 0x11) != 0) {
LAB_c063234c:
      neigh_probe(param_1);
      param_2 = extraout_r1;
    }
    if (uVar8 == 0) goto LAB_c0632366;
  }
LAB_c0632354:
  call_netevent_notifiers(1,param_1);
  __neigh_notify(param_1,0x1c,0);
  param_2 = extraout_r1_00;
LAB_c0632366:
  piVar6 = (int *)(param_1 + 0x14);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar4 = *piVar6;
    bVar2 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar2);
  *piVar6 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    neigh_destroy(param_1,param_2,0,param_4);
    return;
  }
  return;
}
