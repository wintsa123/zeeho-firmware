// 功能：rt_mutex 慢路径阻塞等待循环(__rt_mutex_slowlock)：循环调用 try_to_take_rt_mutex 尝试取锁，成功返回0；若为可中断模式(param_2==1)且当前线程 TIF_SIGPENDING 置位：有超时对象且其未过期返回 -ERESTARTSYS(-4)，超时已到期返回 -ETIMEDOUT(-110)；无信号时 enableIRQinterrupts → schedule() → disableIRQinterrupts 睡眠，醒来重新设置任务状态并继续尝试。
// 名称：__rt_mutex_slowlock
// 地址：0xc06cdffc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __rt_mutex_slowlock(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uStack_20;

  uVar4 = (uint)&uStack_20 & 0xffffe000;
  uStack_20 = param_4;
  do {
    iVar1 = try_to_take_rt_mutex(param_1,*(undefined4 *)(uVar4 + 0xc),param_4);
    if (iVar1 != 0) {
      uVar2 = 0;
      puVar3 = *(undefined4 **)(((uint)&uStack_20 & 0xffffe000) + 0xc);
LAB_c06ce05e:
      *puVar3 = 0;
      return uVar2;
    }
    if (param_2 == 1) {
      puVar3 = *(undefined4 **)(uVar4 + 0xc);
      if (*(int *)puVar3[1] << 0x1f < 0) {
        if (param_3 != 0) {
          iVar1 = *(int *)(param_3 + 0x30);
          *puVar3 = 0;
          if (iVar1 == 0) {
            uVar2 = 0xffffff92;
          }
          else {
            uVar2 = 0xfffffffc;
          }
          return uVar2;
        }
        uVar2 = 0xfffffffc;
        goto LAB_c06ce05e;
      }
      if ((param_3 != 0) && (*(int *)(param_3 + 0x30) == 0)) {
        uVar2 = 0xffffff92;
        goto LAB_c06ce05e;
      }
    }
    enableIRQinterrupts();
    schedule();
    disableIRQinterrupts();
    **(int **)(uVar4 + 0xc) = param_2;
  } while( true );
}
