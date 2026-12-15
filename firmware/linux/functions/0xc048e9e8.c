// 功能：zsmalloc 页放回回调：清除页的 isolation 标记，把 zspage 通过 putback_zspage 放回 fullness 链表，并在池销毁等待时唤醒迁移工作
// 名称：zs_page_putback
// 地址：0xc048e9e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void zs_page_putback(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;

  puVar7 = *(uint **)(param_1 + 0x1c);
  if ((*puVar7 & 0x3fc000) != 0x160000) {
                    /* WARNING: Subroutine does not return */
    get_zspage_mapping_part_0();
  }
  uVar5 = *puVar7;
  iVar2 = page_mapping();
  iVar2 = *(int *)(iVar2 + 0x40);
  uVar3 = *(undefined4 *)(*(int *)(iVar2 + 4) + (short)(((ushort)uVar5 & 0x7ff) >> 2) * 4);
  uVar5 = ((*(byte *)((int)puVar7 + 1) & 0x3f) >> 3) + 7 & 7;
  *(byte *)((int)puVar7 + 1) = *(byte *)((int)puVar7 + 1) & 199 | (byte)(uVar5 << 3);
  if (uVar5 == 0) {
    iVar4 = putback_zspage(uVar3,puVar7);
    if (iVar4 == 0) {
      queue_work_on(1,0,iVar2 + 0x40);
    }
    piVar6 = (int *)(iVar2 + 0x58);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + -1;
    if ((*(int *)(iVar2 + 0x58) == 0) && (*(char *)(iVar2 + 0x5c) != '\0')) {
      __wake_up(iVar2 + 0x50,3,0);
      return;
    }
  }
  return;
}
