// 功能：释放 gserial 线路：加锁取出该 line 对应的端口并将槽位置空，解锁后释放端口并注销对应 tty 设备。
// 名称：gserial_free_line
// 地址：0xc05da838
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gserial_free_line(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1 * 0x10 + -0x3f7b5708;
  mutex_lock(iVar1);
  iVar2 = *(int *)(&DAT_c084a904 + param_1 * 0x10);
  if (iVar2 == 0) {
    warn_slowpath_null("drivers/usb/gadget/function/u_serial.c",0x545);
    mutex_unlock(iVar1);
    return;
  }
  *(undefined4 *)(&DAT_c084a904 + param_1 * 0x10) = 0;
  mutex_unlock(iVar1);
  gserial_free_port(iVar2);
  tty_unregister_device(_DAT_c084a938,param_1);
  return;
}
