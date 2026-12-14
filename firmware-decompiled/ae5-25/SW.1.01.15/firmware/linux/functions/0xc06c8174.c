// 功能：发送无线扩展事件(netlink)：校验事件号在 0x8b00-0x8bff/0x8c00-0x8c09 范围并按事件表取数据长度与是否固定长度，非法事件用 netdev_err 打印 Invalid/Unknown Wireless Event；分配 skb 后用 __nlmsg_put 建 nlmsghdr、nla_put 填设备名与事件数据，长度不符时打印 too big/too small 告警，最后入队到 per-net 事件链表并 queue_work_on 调度发送。
// 名称：wireless_send_event
// 地址：0xc06c8174
// 组件：Linux
// 反编译器：Ghidra 12.2

void wireless_send_event(char *param_1,uint param_2,int param_3,void *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  size_t sVar4;
  int *piVar5;
  char *pcVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  size_t __n;
  int iVar10;
  int iStack_34;

  if (param_4 == (void *)0x0 || param_2 != 0x8b19) {
    if (param_2 < 0x8c00) {
      uVar9 = param_2 - 0x8b00;
      if (0x36 < uVar9) goto LAB_c06c8300;
      goto LAB_c06c82ca;
    }
    if (9 < param_2 - 0x8c00) {
LAB_c06c8300:
      netdev_err(param_1,"(WE) : Invalid/Unknown Wireless Event (0x%04X)\n",param_2);
      return;
    }
    pbVar7 = &DAT_c06fd72c + (param_2 - 0x8c00) * 0xc;
    uVar9 = (uint)*pbVar7;
    if (uVar9 == 8) goto LAB_c06c82e0;
LAB_c06c81be:
    iStack_34 = 0;
    __n = 0;
  }
  else {
    param_4 = (void *)0x0;
    warn_slowpath_null("net/wireless/wext-core.c",0x1e3);
    uVar9 = 0x19;
LAB_c06c82ca:
    pbVar7 = &DAT_c06fd498 + uVar9 * 0xc;
    uVar9 = (uint)*pbVar7;
    if (uVar9 != 8) goto LAB_c06c81be;
LAB_c06c82e0:
    uVar8 = (uint)*(ushort *)(param_3 + 4);
    if (*(ushort *)(pbVar7 + 6) < uVar8) {
      pcVar6 = "(WE) : Wireless Event (cmd=0x%04X) too big (%d)\n";
LAB_c06c8394:
      netdev_err(param_1,pcVar6,param_2);
      return;
    }
    if (uVar8 < *(ushort *)(pbVar7 + 4)) {
      pcVar6 = "(WE) : Wireless Event (cmd=0x%04X) too small (%d)\n";
      goto LAB_c06c8394;
    }
    if (param_4 == (void *)0x0) {
      iStack_34 = 4;
      __n = 0;
    }
    else {
      iStack_34 = 4;
      __n = uVar8 * *(ushort *)(pbVar7 + 2);
    }
  }
  iVar10 = *(int *)(&DAT_c06fd7a4 + uVar9 * 4);
  iVar1 = __alloc_skb(0xf40,0x2080020,0,0xffffffff);
  if (iVar1 == 0) {
    return;
  }
  if (((*(int *)(iVar1 + 0x58) == 0) && (0x1f < *(int *)(iVar1 + 0xa0) - *(int *)(iVar1 + 0x9c))) &&
     (piVar2 = (int *)__nlmsg_put(iVar1,0,0,0x10,0x10,0), piVar2 != (int *)0x0)) {
    *(undefined2 *)(piVar2 + 4) = 0;
    *(undefined2 *)((int)piVar2 + 0x12) = *(undefined2 *)(param_1 + 0x154);
    piVar2[5] = *(int *)(param_1 + 0xc0);
    iVar3 = dev_get_flags(param_1);
    piVar2[6] = iVar3;
    piVar2[7] = 0;
    sVar4 = strlen(param_1);
    iVar3 = nla_put(iVar1,3,sVar4 + 1,param_1);
    if (iVar3 == 0) {
      iVar3 = nla_reserve(iVar1,0xb);
      if (iVar3 != 0) {
        if (iVar10 != 0) {
          __memzero(iVar3 + 4,iVar10);
        }
        *(short *)(iVar3 + 4) = (short)__n + (short)iVar10;
        *(short *)(iVar3 + 6) = (short)param_2;
        mmiocpy((void *)(iVar3 + 8),(void *)(iStack_34 + param_3),iVar10 - 4);
        if (__n != 0) {
          mmiocpy((void *)(iVar3 + 4 + iVar10),param_4,__n);
        }
        *piVar2 = *(int *)(iVar1 + 0x9c) - (int)piVar2;
        skb_queue_tail(&DAT_c082e97c,iVar1);
        queue_work_on(1,0,&DAT_c0833dfc);
        return;
      }
      goto LAB_c06c837c;
    }
    piVar5 = *(int **)(iVar1 + 0xa8);
    if (piVar2 < piVar5) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      piVar5 = *(int **)(iVar1 + 0xa8);
    }
    skb_trim(iVar1,(int)piVar2 - (int)piVar5);
  }
  warn_slowpath_null("net/wireless/wext-core.c",0x233);
LAB_c06c837c:
  kfree_skb(iVar1);
  return;
}
