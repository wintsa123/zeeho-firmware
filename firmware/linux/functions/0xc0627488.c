// 功能：NET_RX_SOFTIRQ 主处理：按剩余预算与时间片遍历每 CPU poll_list，逐个调用 NAPI 的 poll 回调，根据返回值重新挂入链表或调用 napi_complete_done 完成，超时或达到配额时 raise_softirq_irqoff 重新触发自身。
// 名称：net_rx_action
// 地址：0xc0627488
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void net_rx_action(void)

{
  int ******ppppppiVar1;
  int ***********pppppppppppiVar2;
  int iVar3;
  int **********ppppppppppiVar4;
  int **********ppppppppppiVar5;
  int ***********pppppppppppiVar6;
  int iVar7;
  int **********ppppppppppiStack_3c;
  int ***********pppppppppppiStack_38;
  int ***********pppppppppppiStack_34;
  int ***********pppppppppppiStack_30;
  int ***********pppppppppppiStack_2c;

  iVar7 = 300;
  pppppppppppiStack_30 = (int ***********)&pppppppppppiStack_30;
  disableIRQinterrupts();
  pppppppppppiStack_38 = (int ***********)&pppppppppppiStack_38;
  pppppppppppiStack_34 = (int ***********)&pppppppppppiStack_38;
  if ((int *******)DAT_c08345c0 != &DAT_c08345c0) {
    DAT_c08345c0[1] = (int *****)&pppppppppppiStack_38;
    pppppppppppiStack_38 = (int ***********)DAT_c08345c0;
    *DAT_c08345c4 = (int *****)&pppppppppppiStack_38;
    pppppppppppiStack_34 = (int ***********)DAT_c08345c4;
    DAT_c08345c0 = (int ******)&DAT_c08345c0;
    DAT_c08345c4 = (int ******)&DAT_c08345c0;
  }
  enableIRQinterrupts();
  ppppppppppiStack_3c = (int **********)0xc078830c;
  pppppppppppiStack_2c = pppppppppppiStack_30;
  do {
    pppppppppppiVar6 = pppppppppppiStack_38;
    if (&pppppppppppiStack_38 == (int ************)pppppppppppiStack_38) {
      if (&pppppppppppiStack_30 == (int ************)pppppppppppiStack_30) {
        return;
      }
      goto LAB_c0627548;
    }
    ppppppppppiVar4 = *pppppppppppiStack_38;
    ppppppppppiVar5 = pppppppppppiStack_38[1];
    ppppppppppiVar4[1] = (int *********)ppppppppppiVar5;
    *ppppppppppiVar5 = (int *********)ppppppppppiVar4;
    *pppppppppppiStack_38 = (int **********)pppppppppppiStack_38;
    ppppppppppiVar4 = pppppppppppiVar6[3];
    pppppppppppiVar6[1] = (int **********)pppppppppppiVar6;
    iVar3 = 0;
    if (((uint)pppppppppppiVar6[2] & 1) != 0) {
      iVar3 = (*(code *)pppppppppppiVar6[5])(pppppppppppiVar6,ppppppppppiVar4);
      iVar7 = iVar7 - iVar3;
    }
    if (((int)ppppppppppiVar4 < iVar3) && (DAT_c0834812 == '\0')) {
      DAT_c0834812 = '\x01';
      warn_slowpath_null("net/core/dev.c",0x148c);
    }
    if ((int)ppppppppppiVar4 <= iVar3) {
      if (((uint)pppppppppppiVar6[2] & 2) == 0) {
        if (pppppppppppiVar6[7] != (int **********)0x0) {
          napi_gro_flush(pppppppppppiVar6);
        }
        pppppppppppiVar2 = pppppppppppiStack_2c;
        if (pppppppppppiVar6 == (int ***********)*pppppppppppiVar6) {
          pppppppppppiStack_2c = pppppppppppiVar6;
          *pppppppppppiVar6 = (int **********)&pppppppppppiStack_30;
          pppppppppppiVar6[1] = (int **********)pppppppppppiVar2;
          *pppppppppppiVar2 = (int **********)pppppppppppiVar6;
        }
        else if (DAT_c080133c == '\0') {
          DAT_c080133c = '\x01';
          ppppppppppiVar4 = pppppppppppiVar6[6];
          if (pppppppppppiVar6[6] == (int **********)0x0) {
            ppppppppppiVar4 = ppppppppppiStack_3c;
          }
          printk(&DAT_c078438c,ppppppppppiVar4);
        }
      }
      else {
        napi_complete_done(pppppppppppiVar6,0);
      }
    }
  } while (0 < iVar7);
  DAT_c08345d8 = DAT_c08345d8 + 1;
LAB_c0627548:
  __kfree_skb_flush();
  disableIRQinterrupts();
  if ((int *******)DAT_c08345c0 != &DAT_c08345c0) {
    pppppppppppiVar6 = (int ***********)DAT_c08345c4;
    DAT_c08345c0[1] = (int *****)pppppppppppiStack_34;
    *pppppppppppiStack_34 = (int **********)DAT_c08345c0;
    *DAT_c08345c4 = (int *****)&pppppppppppiStack_38;
    DAT_c08345c0 = (int ******)&DAT_c08345c0;
    DAT_c08345c4 = (int ******)&DAT_c08345c0;
    pppppppppppiStack_34 = pppppppppppiVar6;
  }
  pppppppppppiVar6 = pppppppppppiStack_2c;
  ppppppiVar1 = DAT_c08345c0;
  if (&pppppppppppiStack_30 != (int ************)pppppppppppiStack_30) {
    pppppppppppiStack_30[1] = (int **********)pppppppppppiStack_34;
    *pppppppppppiStack_34 = (int **********)pppppppppppiStack_30;
    *pppppppppppiVar6 = (int **********)&pppppppppppiStack_38;
    pppppppppppiStack_34 = pppppppppppiVar6;
  }
  pppppppppppiVar6 = pppppppppppiStack_34;
  if (&pppppppppppiStack_38 != (int ************)pppppppppppiStack_38) {
    pppppppppppiStack_38[1] = (int **********)&DAT_c08345c0;
    DAT_c08345c0 = (int ******)pppppppppppiStack_38;
    *pppppppppppiVar6 = (int **********)ppppppiVar1;
    ppppppiVar1[1] = (int *****)pppppppppppiVar6;
  }
  if ((int *******)DAT_c08345c0 != &DAT_c08345c0) {
    __raise_softirq_irqoff(3);
  }
  enableIRQinterrupts();
  return;
}
