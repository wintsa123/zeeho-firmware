// 功能：把 bio 关联的用户页标记为脏：遍历 bvec，跳过空页、复合页及具有 PG_reserved 等标记的页，其余调用 set_page_dirty_lock。
// 名称：bio_set_pages_dirty
// 地址：0xc0517cf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_set_pages_dirty(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = (uint)*(ushort *)(param_1 + 0x50);
  if (uVar2 != 0) {
    iVar3 = *(int *)(param_1 + 0x58) + 0xc;
    iVar4 = 0;
    do {
      while( true ) {
        piVar1 = *(int **)(iVar3 + -0xc);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0xc;
        if (((piVar1 == (int *)0x0) || (*piVar1 << 0x11 < 0)) || (piVar1[5] << 0x1f < 0)) break;
        set_page_dirty_lock();
        uVar2 = (uint)*(ushort *)(param_1 + 0x50);
        if ((int)uVar2 <= iVar4) {
          return;
        }
      }
    } while (iVar4 < (int)uVar2);
  }
  return;
}
