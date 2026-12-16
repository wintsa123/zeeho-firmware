// 功能：断开 gserial 端口：清端口打开标志并保存未完成计数、唤醒等待队列并挂断 tty，禁用 IN/OUT 端点，若端口空闲则释放缓冲并复位状态。
// 名称：gserial_disconnect
// 地址：0xc05db2ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void gserial_disconnect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x6c);
  if (iVar3 != 0) {
    disableIRQinterrupts();
    uVar2 = *(undefined4 *)(param_1 + 0x7c);
    uVar1 = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(iVar3 + 0xa8) = 0;
    *(short *)(iVar3 + 0x118) = (short)uVar2;
    *(undefined4 *)(iVar3 + 0x114) = uVar1;
    *(char *)(iVar3 + 0x11a) = (char)((uint)uVar2 >> 0x10);
    *(undefined4 *)(param_1 + 0x6c) = 0;
    if ((0 < *(int *)(iVar3 + 0x5c)) || (*(char *)(iVar3 + 0xac) != '\0')) {
      __wake_up(iVar3 + 0x100,1,1,0,param_4);
      if (*(int *)(iVar3 + 0x4c) != 0) {
        tty_hangup();
      }
    }
    usb_ep_disable(*(undefined4 *)(param_1 + 0x74));
    usb_ep_disable(*(undefined4 *)(param_1 + 0x70));
    disableIRQinterrupts();
    if ((*(int *)(iVar3 + 0x5c) == 0) && (*(char *)(iVar3 + 0xac) == '\0')) {
      kfree(*(undefined4 *)(iVar3 + 0xf4));
      *(undefined4 *)(iVar3 + 0xf4) = 0;
    }
    gs_free_requests(*(undefined4 *)(param_1 + 0x74),iVar3 + 0xb0,0);
    gs_free_requests(*(undefined4 *)(param_1 + 0x74),iVar3 + 0xc0,0);
    gs_free_requests(*(undefined4 *)(param_1 + 0x70),iVar3 + 0xe0,0);
    *(undefined4 *)(iVar3 + 0xe8) = 0;
    *(undefined4 *)(iVar3 + 0xec) = 0;
    *(undefined4 *)(iVar3 + 0xb8) = 0;
    *(undefined4 *)(iVar3 + 0xbc) = 0;
  }
  return;
}
