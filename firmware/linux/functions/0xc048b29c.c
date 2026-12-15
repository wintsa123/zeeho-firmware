// 功能：SLUB 每 CPU 缓存周期回收工作回调：遍历 kmem_cache 链表中长时间未使用的缓存，尝试加锁后清空 per-CPU 数组与空闲链表，再按 round_jiffies_relative 重新排队延迟工作以持续回收。
// 名称：cache_reap
// 地址：0xc048b29c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cache_reap(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = mutex_trylock(&DAT_c0818bb4);
  if (iVar2 != 0) {
    puVar4 = DAT_c0818bc0 + -0x11;
    if ((undefined4 **)DAT_c0818bc0 != &DAT_c0818bc0) {
      do {
        while( true ) {
          iVar2 = puVar4[0x16];
          drain_array_constprop_0(puVar4,*puVar4);
          if (-1 < -30000 - *(int *)(iVar2 + 0x30)) break;
LAB_c048b2d6:
          _cond_resched();
          puVar1 = puVar4 + 0x11;
          puVar4 = (undefined4 *)*puVar1 + -0x11;
          if ((undefined4 **)*puVar1 == &DAT_c0818bc0) goto LAB_c048b336;
        }
        *(undefined4 *)(iVar2 + 0x30) = 0xffff8c60;
        drain_array_constprop_0(puVar4,*(undefined4 *)(iVar2 + 0x28));
        if (*(int *)(iVar2 + 0x34) != 0) {
          *(undefined4 *)(iVar2 + 0x34) = 0;
          goto LAB_c048b2d6;
        }
        uVar3 = __udivsi3(*(int *)(iVar2 + 0x20) + puVar4[8] * 5 + -1);
        drain_freelist(puVar4,iVar2,uVar3);
        _cond_resched();
        puVar1 = puVar4 + 0x11;
        puVar4 = (undefined4 *)*puVar1 + -0x11;
      } while ((undefined4 **)*puVar1 != &DAT_c0818bc0);
    }
LAB_c048b336:
    mutex_unlock(&DAT_c0818bb4);
  }
  uVar3 = round_jiffies_relative(200);
  queue_delayed_work_on(0,0,param_1,uVar3);
  return;
}
