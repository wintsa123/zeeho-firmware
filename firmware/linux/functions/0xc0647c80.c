// 功能：实现 netlink bind：校验 sockaddr 长度/族，处理指定 pid 或自动绑定，检查组权限与 net->netlink_bind 回调，按 groups 位图逐组绑定并在失败时回滚，最后更新订阅计数与 listeners。
// 名称：netlink_bind
// 地址：0xc0647c80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int netlink_bind(int param_1,short *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uStack_2c;

  uStack_2c = *(uint *)(param_2 + 4);
  iVar7 = *(int *)(param_1 + 0x14);
  if (param_3 < 0xc) {
    return -0x16;
  }
  if (*param_2 != 0x10) {
    return -0x16;
  }
  if (uStack_2c != 0) {
    if ((-1 < *(int *)((uint)*(byte *)(iVar7 + 0xe1) * 0x8c + DAT_c0801960 + 0x6c) << 0x1f) &&
       (iVar1 = ns_capable(DAT_c082e2f8,0xc), iVar1 == 0)) {
      return -1;
    }
    iVar1 = netlink_realloc_groups(iVar7);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  uVar4 = *(uint *)(iVar7 + 0x1dc);
  if (uVar4 == 0) {
    cVar3 = *(char *)(iVar7 + 500);
    uStack_2c = 0;
    uVar4 = 0;
    if (cVar3 == '\0') goto LAB_c0647d20;
LAB_c0647ce4:
    if (*(int *)(param_2 + 2) != *(int *)(iVar7 + 0x1c8)) {
      return -0x16;
    }
    if (*(int *)(iVar7 + 0x250) == 0) goto LAB_c0647d80;
    if (uStack_2c != 0) {
LAB_c0647d32:
      uVar4 = 0;
      do {
        uVar5 = uVar4 + 1;
        if (((int)((uStack_2c >> (uVar4 & 0xff)) << 0x1f) < 0) &&
           (iVar1 = (**(code **)(iVar7 + 0x250))(&DAT_c082e2c8,uVar5), iVar1 != 0)) {
          netlink_undo_bind(uVar4,uStack_2c,iVar7);
          return iVar1;
        }
        uVar4 = uVar5;
      } while (uVar5 != 0x20);
      if (cVar3 != '\0') goto LAB_c0647d86;
LAB_c0647d64:
      if (*(int *)(param_2 + 2) != 0) goto LAB_c0647d6a;
LAB_c0647df2:
      iVar1 = netlink_autobind(param_1);
      goto LAB_c0647d72;
    }
  }
  else {
    uVar5 = uVar4;
    if (uVar4 < 0x20) {
      uVar5 = -1 << (uVar4 & 0xff);
    }
    cVar3 = *(char *)(iVar7 + 500);
    if (uVar4 < 0x20) {
      uStack_2c = uStack_2c & ~uVar5;
    }
    uVar4 = uStack_2c;
    if (cVar3 != '\0') goto LAB_c0647ce4;
LAB_c0647d20:
    uStack_2c = uVar4;
    if (*(int *)(iVar7 + 0x250) != 0) {
      if (uStack_2c != 0) goto LAB_c0647d32;
      goto LAB_c0647d64;
    }
    if (*(int *)(param_2 + 2) == 0) goto LAB_c0647df2;
LAB_c0647d6a:
    iVar1 = netlink_insert(iVar7);
LAB_c0647d72:
    if (iVar1 != 0) {
      netlink_undo_bind(0x20,uStack_2c,iVar7);
      return iVar1;
    }
LAB_c0647d80:
    if (uStack_2c != 0) goto LAB_c0647d86;
  }
  if ((*(int **)(iVar7 + 0x1e0) == (int *)0x0) || (**(int **)(iVar7 + 0x1e0) == 0)) {
    return 0;
  }
LAB_c0647d86:
  disableIRQinterrupts();
  if (_DAT_c084c480 != 0) {
    netlink_table_grab_part_0();
  }
  iVar6 = *(int *)(iVar7 + 0x1d8);
  iVar1 = __sw_hweight32(uStack_2c);
  iVar2 = __sw_hweight32(**(undefined4 **)(iVar7 + 0x1e0));
  netlink_update_subscriptions(iVar7,(iVar6 + iVar1) - iVar2);
  **(uint **)(iVar7 + 0x1e0) = uStack_2c;
  netlink_update_listeners();
  enableIRQinterrupts();
  __wake_up(&DAT_c082f928,3,1);
  return 0;
}
