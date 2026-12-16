// 功能：USB 测试模式辅助线程：等待全局启动标志，复位端口后在高速设备上发送厂商测试命令；对特定产品号循环读取测试描述符，否则打印非高速提示。
// 名称：usb_logo_thread
// 地址：0xc05bbb44
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_logo_thread(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x34);
  iVar3 = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x30) + 0x1c4);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = *(int *)(*(int *)(iVar2 + 0x50) + 0x6c);
    }
  }
  uVar1 = *(undefined2 *)(param_1 + 0x1b2);
  if (*(int *)(param_1 + 0x1c) == 1) {
    _DAT_f08000b8 = 0x80000002;
    _DAT_f08000bc = 0x80000004;
    _DAT_f08000c8 = 0x80000006;
  }
  while (_DAT_c084a0b8 == 0) {
    msleep(500);
  }
  iVar2 = 0;
  if ((iVar3 == 0) ||
     (iVar2 = hub_port_reset(iVar3,*(undefined1 *)(param_1 + 0x24e),param_1,10,0), -1 < iVar2)) {
    if (*(int *)(param_1 + 0x1c) == 3) {
      switch(uVar1) {
      case 0x101:
      case 0x102:
      case 0x103:
      case 0x104:
      case 0x106:
      case 0x108:
        (**(code **)(*(int *)(iVar4 + 0x9c) + 0x2c))(iVar4,uVar1);
        return iVar2;
      case 0x107:
        printk("Test_DESC_EHCI\n");
        iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
        if (iVar3 == 0) {
          iVar2 = -0xc;
        }
        else {
          do {
            msleep(15000);
            iVar2 = usb_control_msg(param_1,0x80000080,6,0x80,0x100,0,iVar3,0x40,5000);
            if (iVar2 < 0) {
              printk(&DAT_c077124c,iVar2);
              return iVar2;
            }
            iVar4 = kthread_should_stop();
          } while (iVar4 == 0);
        }
      }
    }
    else {
      printk("usb test mode,not high speed device\n");
      iVar2 = -1;
    }
  }
  return iVar2;
}
