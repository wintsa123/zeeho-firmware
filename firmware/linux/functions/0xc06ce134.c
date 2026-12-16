// 功能：实时互斥锁阻塞加锁慢路径(rt_mutex_slowlock)：关中断后先 try_to_take_rt_mutex 快速尝试；失败则保存任务状态，若有超时对象则将其时间差写入 hrtimer 并 hrtimer_start_range_ns 启动；调用 task_blocks_on_rt_mutex 登记 waiter 并检测死锁(返回 -EDEADLK)，再 __rt_mutex_slowlock 循环阻塞；失败时清除状态并 remove_waiter，遇死锁且不允许 try 时打印 "rtmutex deadlock detected\n" 后死循环(防止死锁蔓延)；结束时修复 waiters、hrtimer_cancel，返回结果。
// 名称：rt_mutex_slowlock
// 地址：0xc06ce134
// 组件：Linux
// 反编译器：Ghidra 12.2

int rt_mutex_slowlock(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 ****appppuStack_50 [3];
  undefined4 ****appppuStack_44 [9];

  appppuStack_44[0] = appppuStack_44;
  disableIRQinterrupts();
  appppuStack_50[0] = appppuStack_50;
  iVar1 = try_to_take_rt_mutex(param_1,*(undefined4 *)(((uint)&iStack_60 & 0xffffe000) + 0xc),0);
  if (iVar1 != 0) {
    return 0;
  }
  **(undefined4 **)(((uint)&iStack_60 & 0xffffe000) + 0xc) = param_2;
  if (param_3 != 0) {
    iStack_60 = *(uint *)(param_3 + 0x10) - *(uint *)(param_3 + 0x18);
    iStack_5c = (*(int *)(param_3 + 0x14) - *(int *)(param_3 + 0x1c)) -
                (uint)(*(uint *)(param_3 + 0x10) < *(uint *)(param_3 + 0x18));
    iStack_58 = iVar1;
    hrtimer_start_range_ns(param_3);
  }
  iVar1 = task_blocks_on_rt_mutex
                    (param_1,appppuStack_50,*(undefined4 *)(((uint)&iStack_60 & 0xffffe000) + 0xc),
                     param_4);
  if ((iVar1 != 0) ||
     (iVar1 = __rt_mutex_slowlock(param_1,param_2,param_3,appppuStack_50), iVar1 != 0)) {
    **(undefined4 **)(((uint)&iStack_60 & 0xffffe000) + 0xc) = 0;
    if (*param_1 != 0) {
      remove_waiter(param_1,appppuStack_50);
    }
    if (iVar1 == -0x23 && (param_4 & 1) == 0) {
      warn_slowpath_fmt("kernel/locking/rtmutex.h",0x1d,"rtmutex deadlock detected\n");
      do {
        **(undefined4 **)(((uint)&iStack_60 & 0xffffe000) + 0xc) = 1;
        schedule();
      } while( true );
    }
  }
  if (*param_1 == 0) {
    fixup_rt_mutex_waiters_part_0(param_1);
  }
  if (param_3 != 0) {
    hrtimer_cancel(param_3);
  }
  return iVar1;
}
