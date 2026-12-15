// 功能：控制台驱动注销回调：console_lock 下销毁 vtconsole 设备、解除驱动绑定并调度清理工作。
// 名称：con_driver_unregister_callback
// 地址：0xc055fb40
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void con_driver_unregister_callback(void)

{
  undefined4 uVar1;
  int *piVar2;

  console_lock();
  piVar2 = (int *)&DAT_c0848c30;
  do {
    if (piVar2[6] << 0x1c < 0) {
      console_unlock();
      uVar1 = _DAT_c0848df0;
      piVar2[6] = piVar2[6] & 0xfffffffb;
      device_destroy(uVar1,piVar2[3]);
      console_lock();
      if (*piVar2 != 0) {
        if (DAT_c08347ec == '\0') {
          DAT_c08347ec = '\x01';
          warn_slowpath_null("drivers/tty/vt/vt.c",0xe7f);
        }
        *piVar2 = 0;
      }
      piVar2[1] = 0;
      piVar2[2] = 0;
      piVar2[3] = 0;
      if ((piVar2[6] != 8) && (DAT_c08347ed == '\0')) {
        DAT_c08347ed = '\x01';
        warn_slowpath_null("drivers/tty/vt/vt.c",0xe84);
      }
      piVar2[6] = 0;
      piVar2[4] = 0;
      piVar2[5] = 0;
    }
    piVar2 = piVar2 + 7;
  } while (piVar2 != (int *)&DAT_c0848df0);
  console_unlock();
  return;
}
