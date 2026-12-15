// 功能：USB Ethernet 接收完成回调：status 为 0 时对 skb_put 设置接收长度；若未安装自定义接收回调则把 skb 入接收队列，否则关中断调用 rx 回调处理；随后从队列取出 skb 经 eth_type_trans 转换协议类型并 netif_rx 上交协议栈，重新 rx_submit 提交请求，失败则释放 skb 并 defer_kevent 延迟恢复。
// 名称：rx_complete
// 地址：0xc05e0b98
// 组件：Linux
// 反编译器：Ghidra 12.2

void rx_complete(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar3 = *(int *)(param_2 + 0x2c);
  iVar2 = *(int *)(param_2 + 0x20);
  piVar4 = (int *)*param_1;
  if (iVar3 == 0) {
    skb_put(iVar2,*(undefined4 *)(param_2 + 0x30));
    if (piVar4[0xe] == 0) {
      skb_queue_tail(piVar4 + 8,iVar2);
      iVar2 = 0;
    }
    else {
      disableIRQinterrupts();
      if (*piVar4 == 0) {
        __dev_kfree_skb_any(iVar2,1);
        iVar2 = -0x6b;
      }
      else {
        iVar2 = (*(code *)piVar4[0xe])(*piVar4,iVar2,piVar4 + 8);
      }
    }
    iVar3 = skb_dequeue(piVar4 + 8);
    while (iVar3 != 0) {
      if ((iVar2 < 0) || (0x3c26 < *(int *)(iVar3 + 0x54) - 0xeU)) {
        *(int *)(piVar4[1] + 0xd8) = *(int *)(piVar4[1] + 0xd8) + 1;
        *(int *)(piVar4[1] + 0xf0) = *(int *)(piVar4[1] + 0xf0) + 1;
        printk(&DAT_c07798b0,piVar4[1],*(undefined4 *)(iVar3 + 0x54));
        __dev_kfree_skb_any(iVar3,1);
      }
      else {
        uVar1 = eth_type_trans(iVar3,piVar4[1]);
        *(undefined2 *)(iVar3 + 0x94) = uVar1;
        *(int *)(piVar4[1] + 200) = *(int *)(piVar4[1] + 200) + 1;
        *(int *)(piVar4[1] + 0xd0) = *(int *)(piVar4[1] + 0xd0) + *(int *)(iVar3 + 0x54);
        iVar2 = netif_rx(iVar3);
      }
      iVar3 = skb_dequeue(piVar4 + 8);
    }
  }
  else {
    if (iVar3 < 1) {
      if (iVar3 == -0x4b) {
        *(int *)(piVar4[1] + 0xf4) = *(int *)(piVar4[1] + 0xf4) + 1;
      }
      else if (iVar3 < -0x4a) {
        if (iVar3 == -0x67) {
          printk(&DAT_c07798e0,piVar4[1],param_1[1]);
          defer_kevent_constprop_0(piVar4);
        }
        else {
          if ((-0x67 < iVar3) || ((iVar3 + 0x6cU & 0xfffffffb) != 0)) goto LAB_c05e0c72;
          printk(&DAT_c07798c4,piVar4[1],iVar3);
        }
        __dev_kfree_skb_any(iVar2,1);
        goto LAB_c05e0c38;
      }
    }
LAB_c05e0c72:
    *(int *)(piVar4[1] + 0xd8) = *(int *)(piVar4[1] + 0xd8) + 1;
    printk(&DAT_c07798f4,piVar4[1],iVar3);
    if (iVar2 != 0) {
      __dev_kfree_skb_any(iVar2,1);
    }
  }
  if (*(int *)(piVar4[1] + 0x30) << 0x1f < 0) {
    if (param_2 == 0) {
      return;
    }
    rx_submit(piVar4,param_2,0x2080020);
    return;
  }
LAB_c05e0c38:
  iVar2 = piVar4[5];
  *(int *)(iVar2 + 4) = param_2 + 0x24;
  *(int *)(param_2 + 0x24) = iVar2;
  *(int **)(param_2 + 0x28) = piVar4 + 5;
  piVar4[5] = param_2 + 0x24;
  return;
}
