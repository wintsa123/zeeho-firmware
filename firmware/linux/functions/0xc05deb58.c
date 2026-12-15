// 功能：Android USB 状态上报工作：关中断读当前相连与配置状态，状态变化时选择 USB_STATE=DISCONNECTED/CONNECTED/CONFIGURED 三种环境变量字符串，调用 kobject_uevent_env 向用户空间发送 KOBJ_CHANGE 事件并打印日志，未变化则直接返回。
// 名称：android_work
// 地址：0xc05deb58
// 组件：Linux
// 反编译器：Ghidra 12.2

void android_work(int param_1)

{
  char cVar1;
  char **ppcVar2;
  char *pcStack_20;
  undefined4 uStack_1c;
  char *pcStack_18;
  undefined4 uStack_14;
  char *pcStack_10;
  undefined4 uStack_c;

  pcStack_20 = "USB_STATE=DISCONNECTED";
  pcStack_18 = "USB_STATE=CONNECTED";
  pcStack_10 = "USB_STATE=CONFIGURED";
  uStack_1c = 0;
  uStack_14 = 0;
  uStack_c = 0;
  disableIRQinterrupts();
  if (*(int *)(*(int *)(param_1 + -0x20) + 0xc) == 0) {
    cVar1 = *(char *)(param_1 + -4);
    if (*(char *)(param_1 + -3) == cVar1) {
      *(char *)(param_1 + -3) = *(char *)(param_1 + -3);
      printk(&DAT_c0778f88,"android_work",*(undefined1 *)(param_1 + -4),
             *(undefined1 *)(param_1 + -3),*(undefined4 *)(*(int *)(param_1 + -0x20) + 0xc));
      return;
    }
    ppcVar2 = &pcStack_20;
    if (cVar1 != '\0') {
      ppcVar2 = &pcStack_18;
    }
  }
  else {
    cVar1 = *(char *)(param_1 + -4);
    ppcVar2 = &pcStack_10;
  }
  *(char *)(param_1 + -3) = cVar1;
  kobject_uevent_env(*(int *)(param_1 + -0x1c) + 8,2,ppcVar2);
  printk(&DAT_c0778fb0,"android_work",*ppcVar2);
  return;
}
