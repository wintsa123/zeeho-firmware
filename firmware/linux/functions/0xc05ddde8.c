// 功能：USB Ethernet 链路断开：priv 为空时 warn_slowpath_null 报 u_ether.c 行号 0x475；打印端口日志，关中断将第 0 端点置 carrier off 并 netif_carrier_off，usb_ep_disable 禁用 IN/OUT 端点，清理未完成请求链表、置 port=0、清回调并释放缓冲。
// 名称：gether_disconnect
// 地址：0xc05ddde8
// 组件：Linux
// 反编译器：Ghidra 12.2

void gether_disconnect(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  puVar4 = *(undefined4 **)(param_1 + 0x6c);
  if (puVar4 == (undefined4 *)0x0) {
    warn_slowpath_null("drivers/usb/gadget/function/u_ether.c",0x475);
    return;
  }
  printk(&DAT_c0777e40,puVar4[1],"gether_disconnect");
  disableIRQinterrupts();
  *(uint *)(*(int *)(puVar4[1] + 0x228) + 0x40) = *(uint *)(*(int *)(puVar4[1] + 0x228) + 0x40) | 1;
  netif_carrier_off(puVar4[1],
                    (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
  usb_ep_disable(*(undefined4 *)(param_1 + 0x70));
  while (puVar4 + 3 != (undefined4 *)puVar4[3]) {
    piVar1 = (int *)puVar4[3];
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar1 = 0x100;
    piVar1[1] = 0x200;
    usb_ep_free_request(*(undefined4 *)(param_1 + 0x70),piVar1 + -9);
  }
  **(undefined4 **)(param_1 + 0x70) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x24) = 0;
  usb_ep_disable(*(undefined4 *)(param_1 + 0x74));
  while (puVar4 + 5 != (undefined4 *)puVar4[5]) {
    piVar1 = (int *)puVar4[5];
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar1 = 0x100;
    piVar1[1] = 0x200;
    usb_ep_free_request(*(undefined4 *)(param_1 + 0x74),piVar1 + -9);
  }
  **(undefined4 **)(param_1 + 0x74) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x24) = 0;
  puVar4[0xc] = 0;
  puVar4[0xd] = 0;
  puVar4[0xe] = 0;
  *puVar4 = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}
