// 功能：galcore 2D 工作线程：等待 2D 事件信号量并调用 gckKERNEL_Notify，退出阶段延时并检查 kthread_should_stop。
// 名称：threadRoutine2D
// 地址：0xc0569fd0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
threadRoutine2D(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  while( true ) {
    down_interruptible(param_1 + 0x37);
    if (param_1[0x40] == 1) break;
    gckKERNEL_Notify(param_1[2],0,0,param_1[0x40],param_4);
  }
  iVar1 = kthread_should_stop();
  while (iVar1 == 0) {
    gckOS_Delay(*param_1,1);
    iVar1 = kthread_should_stop();
  }
  return 0;
}
