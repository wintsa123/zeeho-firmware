// 功能：复位 USB 主机控制器：置位标志、将控制器寄存器状态位置位并唤醒等待队列。
// 名称：Reset_usb_host_ctrler
// 地址：0xc05bf2dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void Reset_usb_host_ctrler(int param_1)

{
  int *piVar1;
  uint *puVar2;

  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 == (int *)0x0) {
    return;
  }
  printk(&DAT_c0771c2c,"Reset_usb_host_ctrler");
  puVar2 = (uint *)piVar1[0x4e];
  *(undefined1 *)(*(int *)(*piVar1 + -0xc) + -0x3f7b59e9) = 1;
  *puVar2 = *puVar2 | 5;
  __wake_up(piVar1 + 0x4c,1,1,0);
  return;
}
