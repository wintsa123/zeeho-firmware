// 功能：同步取消并等待 urb 完成：递增 urb 计数、调用 usb_hcd_unlink_urb 取消，最多等待 100 jiffies 至计数归零；超时打印告警并按标志调用 Reset_usb_host_ctrler，最后递减计数。
// 名称：usb_kill_urb
// 地址：0xc05c15e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_kill_urb(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_2c [20];

  if (param_1 == 0) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x28);
  if ((iVar5 != 0) && (*(int *)(param_1 + 0x2c) != 0)) {
    piVar4 = (int *)(param_1 + 0xc);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    usb_hcd_unlink_urb(param_1,0xfffffffe);
    if (*(int *)(param_1 + 8) != 0) {
      init_wait_entry(auStack_2c,0);
      iVar3 = 100;
      prepare_to_wait_event(&DAT_c0825204,auStack_2c,2);
      iVar2 = *(int *)(param_1 + 8);
      do {
        if (iVar3 == 0 || iVar2 == 0) {
          finish_wait(&DAT_c0825204,auStack_2c);
          if (iVar3 == 0) {
            printk(&DAT_c077205c,param_1);
            if (*(char *)(param_1 + 0x7c) == '\0') {
              printk(&DAT_c07720a8);
              Reset_usb_host_ctrler(iVar5);
            }
            else {
              *(undefined1 *)(param_1 + 0x7c) = 0;
              printk(&DAT_c0772080);
            }
            dump_stack();
          }
          goto LAB_c05c1626;
        }
        iVar3 = schedule_timeout(iVar3);
        prepare_to_wait_event(&DAT_c0825204,auStack_2c,2);
        iVar2 = *(int *)(param_1 + 8);
      } while (iVar2 != 0 || iVar3 != 0);
      finish_wait(&DAT_c0825204,auStack_2c);
    }
LAB_c05c1626:
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + -1;
  }
  return;
}
