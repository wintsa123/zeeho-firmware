// 功能：完成脏页处理的工作队列函数：原子摘取全局 bio 链表，对每个 bio 调用 bio_set_pages_dirty，释放各页引用和 bvec 页，再 bio_put 释放 bio，循环到链表为空。
// 名称：bio_dirty_fn
// 地址：0xc05188ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bio_dirty_fn(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  iVar2 = _DAT_c0847ae0;
  disableIRQinterrupts();
  _DAT_c0847ae0 = 0;
  while (iVar2 != 0) {
    iVar8 = *(int *)(iVar2 + 0x44);
    bio_set_pages_dirty(iVar2);
    uVar4 = (uint)*(ushort *)(iVar2 + 0x50);
    if (uVar4 != 0) {
      iVar7 = 0;
      piVar6 = *(int **)(iVar2 + 0x58);
      do {
        iVar3 = *piVar6;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0x14) << 0x1f < 0) {
            iVar3 = *(int *)(iVar3 + 0x14) + -1;
          }
          piVar5 = (int *)(iVar3 + 0x10);
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            iVar3 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar3 + -1;
          if (iVar3 + -1 == 0) {
            __put_page();
          }
          uVar4 = (uint)*(ushort *)(iVar2 + 0x50);
        }
        iVar7 = iVar7 + 1;
        piVar6 = piVar6 + 3;
      } while (iVar7 < (int)uVar4);
    }
    bio_put(iVar2);
    iVar2 = iVar8;
  }
  return;
}
