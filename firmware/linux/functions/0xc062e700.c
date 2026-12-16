// 功能：全局 dst 垃圾回收任务：加锁遍历 dst_gc 链表，剥离引用计数为 0 的过期条目并调用 dst_destroy，仍被引用的保留，统计回收量并重新安排 GC 定时器。
// 名称：dst_gc_task
// 地址：0xc062e700
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dst_gc_task(void)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [80];
  int iStack_2c;

  mutex_lock(&DAT_c082ef50);
  iVar5 = 0;
  iVar3 = 0;
  puVar4 = auStack_7c;
  puVar6 = _DAT_c084c0a0;
  while( true ) {
    while (puVar1 = puVar6, puVar1 != (undefined1 *)0x0) {
      puVar6 = *(undefined1 **)(puVar1 + 0x50);
      HintPreloadData(puVar6 + 0x50);
      _cond_resched();
      if (*(int *)(puVar1 + 0x40) == 0) {
        iVar5 = iVar5 + 1;
        puVar1 = (undefined1 *)dst_destroy(puVar1);
        if ((puVar1 != (undefined1 *)0x0) && (*(short *)(puVar1 + 0x36) < 1)) {
          if ((*(int *)(puVar1 + 0xc) == 0) ||
             (-1 < *(int *)(*(int *)(puVar1 + 0xc) + 0x140) << 0x1f)) {
            *(undefined4 *)(puVar1 + 0x28) = 0xc062e3cd;
            *(undefined4 *)(puVar1 + 0x2c) = 0xc062e3d9;
          }
          *(undefined1 **)(puVar1 + 0x50) = puVar6;
          *(undefined2 *)(puVar1 + 0x36) = 2;
          puVar6 = puVar1;
        }
      }
      else {
        *(undefined1 **)(puVar4 + 0x50) = puVar1;
        iVar3 = iVar3 + 1;
        puVar4 = puVar1;
      }
    }
    *(int *)(((uint)auStack_80 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_80 & 0xffffe000) + 4) + 0x200;
    puVar6 = DAT_c082ef14;
    if (DAT_c082ef14 == (undefined1 *)0x0) break;
    DAT_c082ef14 = (undefined1 *)0x0;
    __local_bh_enable_ip(0xc062e760,0x200);
  }
  *(undefined4 *)(puVar4 + 0x50) = 0;
  _DAT_c084c0a0 = (undefined1 *)iStack_2c;
  if (iStack_2c == 0) {
    DAT_c082ef18 = 12000;
    goto LAB_c062e7f0;
  }
  if (iVar3 / 10 < iVar5) {
    uVar2 = 10;
    DAT_c082ef18 = 0x32;
    DAT_c082ef1c = 10;
  }
  else {
    uVar2 = DAT_c082ef1c + DAT_c082ef18;
    DAT_c082ef18 = DAT_c082ef18 + 0x32;
    if (uVar2 < 0x2ee1) {
      DAT_c082ef1c = uVar2;
      if (uVar2 < 0x191) goto LAB_c062e7de;
    }
    else {
      DAT_c082ef1c = 12000;
    }
    uVar2 = round_jiffies_relative(DAT_c082ef1c);
  }
LAB_c062e7de:
  queue_delayed_work_on(1,0,&DAT_c082ef20,uVar2);
LAB_c062e7f0:
  __local_bh_enable_ip(0xc062e7f0,0x200);
  mutex_unlock(&DAT_c082ef50);
  return;
}
