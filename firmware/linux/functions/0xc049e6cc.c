// 功能：释放 poll 等待结构：遍历 poll_wqueues 的页链表，对每项 remove_wait_queue、fput 对应文件，free_pages 归还页；并释放 use-after-free 保护下的引用。
// 名称：poll_freewait
// 地址：0xc049e6cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void poll_freewait(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  iVar1 = *(int *)(param_1 + 0x18);
  piVar5 = *(int **)(param_1 + 8);
  if (0 < iVar1) {
    iVar4 = 0;
    iVar2 = param_1 + 0x24;
    do {
      remove_wait_queue(*(undefined4 *)(iVar2 + 0x14),iVar2,param_3,iVar1,param_4);
      fput(*(undefined4 *)(iVar2 + -8));
      iVar1 = *(int *)(param_1 + 0x18);
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x20;
      param_3 = extraout_r2;
    } while (iVar4 < iVar1);
  }
  if (piVar5 != (int *)0x0) {
    while( true ) {
      piVar3 = (int *)piVar5[1];
      do {
        remove_wait_queue(piVar3[-1],piVar3 + -6);
        piVar3 = piVar3 + -8;
        fput(*piVar3);
      } while (piVar5 + 2 < piVar3);
      piVar3 = (int *)*piVar5;
      free_pages(piVar5,0);
      if (piVar3 == (int *)0x0) break;
      piVar5 = piVar3;
    }
  }
  return;
}
