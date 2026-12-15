// 功能：HID 发送完成回调：按状态打印成功/错误日志，发送长度大于 8 时释放临时缓冲区，关中断把请求重新挂到 hidg 空闲请求链表。
// 名称：hid_tx_complete
// 地址：0xc05da6f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_tx_complete(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar1 = param_2[0xb];
  iVar3 = *param_1;
  if (iVar1 == 0) goto LAB_c05da704;
  if (iVar1 < 1) {
    if (iVar1 == -0x67) {
      printk(&DAT_c0777cc8,param_1[1],param_2[0xc],param_2[1],param_4);
      goto LAB_c05da704;
    }
    if ((iVar1 < -0x66) && ((iVar1 + 0x6cU & 0xfffffffb) == 0)) {
      printk(&DAT_c0777c98,iVar1,param_2[0xc],param_2[1],param_4);
      goto LAB_c05da704;
    }
  }
  printk(&DAT_c0777cf0,iVar1,param_2[0xc],param_2[1],param_4);
LAB_c05da704:
  if (8 < (uint)param_2[1]) {
    kfree(*param_2);
    *param_2 = 0;
  }
  disableIRQinterrupts();
  puVar2 = *(undefined4 **)(iVar3 + 0x5c);
  *(undefined4 **)(iVar3 + 0x5c) = param_2 + 9;
  param_2[9] = iVar3 + 0x58;
  param_2[10] = puVar2;
  *puVar2 = param_2 + 9;
  return;
}
