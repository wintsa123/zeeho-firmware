// 功能：构造并发送diag响应：分配nlmsg，填充inet_diag_msg及inet_diag属性，加锁查询并返回消息。
// 名称：inet_diag_handler_get_info
// 地址：0xc0687948
// 组件：Linux
// 反编译器：Ghidra 12.2

uint inet_diag_handler_get_info(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_21 [5];

  if (((*(int *)(param_1 + 0x58) == 0) &&
      (0x57 < *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c))) &&
     (piVar1 = (int *)__nlmsg_put(param_1,0,0,0x14,0x48,0), piVar1 != (int *)0x0)) {
    piVar2 = piVar1 + 4;
    __memzero(piVar2,0x48);
    inet_diag_msg_common_fill(piVar2,param_2);
    if ((ushort)(*(short *)(param_2 + 0xe2) - 1U) < 2) {
      *(undefined2 *)(piVar1 + 5) = *(undefined2 *)(param_2 + 0x1d4);
    }
    *(undefined1 *)((int)piVar1 + 0x11) = *(undefined1 *)(param_2 + 0x12);
    auStack_21[0] = *(undefined1 *)(param_2 + 0xe1);
    uVar4 = nla_put(param_1,10,1,auStack_21);
    if (uVar4 != 0) {
      piVar2 = *(int **)(param_1 + 0xa8);
      if (piVar1 < piVar2) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        piVar2 = *(int **)(param_1 + 0xa8);
      }
      skb_trim(param_1,(int)piVar1 - (int)piVar2);
      return uVar4;
    }
    uVar4 = inet_diag_lock_handler(*(undefined1 *)(param_2 + 0xe1));
    if (uVar4 < 0xfffff001) {
      if ((*(short *)(uVar4 + 0x12) == 0) ||
         (iVar3 = nla_reserve_64bit(param_1,2,*(short *)(uVar4 + 0x12),0xe), iVar3 == 0)) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 + 4;
      }
      (**(code **)(uVar4 + 8))(param_2,piVar2,iVar3);
      mutex_unlock(&DAT_c0831c6c);
      *piVar1 = *(int *)(param_1 + 0x9c) - (int)piVar1;
      return 0;
    }
    mutex_unlock(&DAT_c0831c6c);
    piVar2 = *(int **)(param_1 + 0xa8);
    if (piVar1 < piVar2) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      piVar2 = *(int **)(param_1 + 0xa8);
    }
    skb_trim(param_1,(int)piVar1 - (int)piVar2);
  }
  else {
    uVar4 = 0xfffffff4;
  }
  return uVar4;
}
