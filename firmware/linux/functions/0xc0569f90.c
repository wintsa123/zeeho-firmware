// 功能：galcore VG 工作线程：down_interruptible 等待事件信号量，唤醒后调用 gckKERNEL_Notify 分发事件；收到停止状态后循环 gckOS_Delay 并检测 kthread_should_stop 退出。
// 名称：threadRoutineVG
// 地址：0xc0569f90
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
threadRoutineVG(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  while( true ) {
    down_interruptible(param_1 + 0x3a);
    if (param_1[0x40] == 1) break;
    gckKERNEL_Notify(param_1[3],0,0,param_1[0x40],param_4);
  }
  iVar1 = kthread_should_stop();
  while (iVar1 == 0) {
    gckOS_Delay(*param_1,1);
    iVar1 = kthread_should_stop();
  }
  return 0;
}
