// 功能：连接 gserial 端口：按 line 取端口并使能 IN/OUT 端点、关联端点私有数据，设置端口打开状态、恢复缓冲与计数并启动收发。
// 名称：gserial_connect
// 地址：0xc05db080
// 组件：Linux
// 反编译器：Ghidra 12.2

int gserial_connect(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;

  if (param_2 < 4) {
    iVar5 = *(int *)(&DAT_c084a904 + param_2 * 0x10);
    if (iVar5 == 0) {
      printk(&DAT_c0777f44);
      iVar1 = -0x16;
    }
    else if (*(int *)(iVar5 + 0xa8) == 0) {
      iVar1 = usb_ep_enable(*(undefined4 *)(param_1 + 0x70));
      if (-1 < iVar1) {
        **(int **)(param_1 + 0x70) = iVar5;
        iVar1 = usb_ep_enable(*(undefined4 *)(param_1 + 0x74));
        if (iVar1 < 0) {
          usb_ep_disable(*(undefined4 *)(param_1 + 0x70));
        }
        else {
          **(int **)(param_1 + 0x74) = iVar5;
          disableIRQinterrupts();
          *(int *)(param_1 + 0x6c) = iVar5;
          uVar2 = *(undefined4 *)(iVar5 + 0x114);
          uVar3 = *(undefined4 *)(iVar5 + 0x118);
          *(int *)(iVar5 + 0xa8) = param_1;
          *(short *)(param_1 + 0x7c) = (short)uVar3;
          *(undefined4 *)(param_1 + 0x78) = uVar2;
          *(char *)(param_1 + 0x7e) = (char)((uint)uVar3 >> 0x10);
          if (*(int *)(iVar5 + 0x5c) == 0) {
            pcVar4 = *(code **)(param_1 + 0x84);
          }
          else {
            printk(&DAT_c0777f88,*(undefined1 *)(iVar5 + 0xad));
            gs_start_io(iVar5);
            pcVar4 = *(code **)(param_1 + 0x80);
          }
          if (pcVar4 != (code *)0x0) {
            (*pcVar4)(param_1);
          }
          iVar1 = 0;
        }
      }
    }
    else {
      printk(&DAT_c0777f68);
      iVar1 = -0x10;
    }
  }
  else {
    iVar1 = -6;
  }
  return iVar1;
}
