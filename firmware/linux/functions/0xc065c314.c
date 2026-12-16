// 功能：以回调方式读取 TCP 接收队列：遍历 skb 调用 desc->actor 拷贝数据，记录读取长度，更新空间统计并清理已读 skb。
// 名称：tcp_read_sock
// 地址：0xc065c314
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_read_sock(int param_1,int param_2,code *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uStack_24;

  iVar5 = *(int *)(param_1 + 0x37c);
  if (*(char *)(param_1 + 0x12) == '\n') {
    uVar6 = 0xffffff95;
  }
  else {
    uVar6 = 0;
LAB_c065c330:
    puVar1 = (uint *)tcp_recv_skb(param_1,iVar5,&uStack_24);
    if (puVar1 != (uint *)0x0) {
      do {
        if (uStack_24 < puVar1[0x15]) {
          uVar4 = puVar1[0x15] - uStack_24;
          if (*(short *)(param_1 + 0x448) != 0) {
            uVar3 = *(int *)(param_1 + 0x550) - iVar5;
            if (uVar3 <= uVar4) {
              uVar4 = uVar3;
            }
            if (uVar4 == 0) break;
          }
          uVar3 = (*param_3)(param_2,puVar1,uStack_24,uVar4);
          if ((int)uVar3 < 1) {
            if (uVar6 == 0) {
              *(int *)(param_1 + 0x37c) = iVar5;
              tcp_rcv_space_adjust(param_1);
              return uVar3;
            }
            break;
          }
          if (uVar3 <= uVar4) {
            iVar5 = iVar5 + uVar3;
            uVar6 = uVar6 + uVar3;
            uStack_24 = uStack_24 + uVar3;
          }
          puVar1 = (uint *)tcp_recv_skb(param_1,iVar5 + -1,&uStack_24);
          if (puVar1 == (uint *)0x0) break;
          if (uStack_24 + 1 != puVar1[0x15]) goto LAB_c065c330;
        }
        uVar4 = (byte)puVar1[9] & 1;
        if (((byte)puVar1[9] & 1) != 0) {
          iVar5 = iVar5 + 1;
          *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
          uVar4 = *puVar1;
          puVar2 = (uint *)puVar1[1];
          *puVar1 = 0;
          puVar1[1] = 0;
          *(uint **)(uVar4 + 4) = puVar2;
          *puVar2 = uVar4;
          __kfree_skb();
          break;
        }
        *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
        uVar3 = *puVar1;
        puVar2 = (uint *)puVar1[1];
        *puVar1 = uVar4;
        puVar1[1] = uVar4;
        *(uint **)(uVar3 + 4) = puVar2;
        *puVar2 = uVar3;
        __kfree_skb();
        if (*(int *)(param_2 + 4) == 0) break;
        *(int *)(param_1 + 0x37c) = iVar5;
        puVar1 = (uint *)tcp_recv_skb(param_1,iVar5,&uStack_24);
        if (puVar1 == (uint *)0x0) break;
      } while( true );
    }
    *(int *)(param_1 + 0x37c) = iVar5;
    tcp_rcv_space_adjust(param_1);
    if (0 < (int)uVar6) {
      tcp_recv_skb(param_1,iVar5,&uStack_24);
      tcp_cleanup_rbuf(param_1,uVar6);
    }
  }
  return uVar6;
}
