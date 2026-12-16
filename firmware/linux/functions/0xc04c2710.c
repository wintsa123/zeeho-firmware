// 功能：drop_pagecache_sb：超级块 inode 遍历回调，扫描 sb 的 inode 链表，对未回写、无脏页且满足条件的 inode 先 __iget 再 invalidate_mapping_pages 清掉页面缓存，中间 _cond_resched 让出 CPU 并 iput 上一个 inode 引用。
// 名称：drop_pagecache_sb
// 地址：0xc04c2710
// 组件：Linux
// 反编译器：Ghidra 12.2

void drop_pagecache_sb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uStack_18;

  piVar1 = *(int **)(param_1 + 0x2e8);
  uStack_18 = param_4;
  if ((int *)(param_1 + 0x2e8) == piVar1) {
    iput(0,param_2,param_3,param_4);
    return;
  }
  piVar2 = (int *)0x0;
  do {
    if (((piVar1[-0xc] & 0x38U) == 0) &&
       ((*(int *)(piVar1[-0x1c] + 0x20) != 0 ||
        (*(int *)((uint)&uStack_18 & 0xffffe000) << 0x1e < 0)))) {
      __iget(piVar1 + -0x24);
      _cond_resched();
      invalidate_mapping_pages(piVar1[-0x1c],0,0xffffffff);
      iput(piVar2);
      piVar2 = piVar1 + -0x24;
    }
    piVar1 = (int *)*piVar1;
  } while ((int *)(param_1 + 0x2e8) != piVar1);
  iput(piVar2);
  return;
}
