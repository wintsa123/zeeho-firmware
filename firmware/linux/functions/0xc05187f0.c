// 功能：检查完成 bio 的页是否可安全标脏：逐页判定页状态，脏页/保留页即时 put_page 并清空 bvec，干净页计数；若有干净页则把 bio 挂入全局待处理链表并调度 bio_dirty_fn，否则直接 bio_put。
// 名称：bio_check_pages_dirty
// 地址：0xc05187f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bio_check_pages_dirty(int param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  uVar3 = (uint)*(ushort *)(param_1 + 0x50);
  if (uVar3 != 0) {
    iVar7 = 0;
    iVar8 = 0;
    piVar6 = *(int **)(param_1 + 0x58);
    do {
      piVar2 = (int *)*piVar6;
      if (piVar2[5] << 0x1f < 0) {
        piVar5 = (int *)(piVar2[5] + -1);
      }
      else {
        piVar5 = piVar2;
      }
      if (((*piVar5 << 0x1b < 0) || (*piVar2 << 0x11 < 0)) || (piVar2[5] << 0x1f < 0)) {
        if (piVar2[5] << 0x1f < 0) {
          piVar2 = (int *)(piVar2[5] + -1);
        }
        piVar2 = piVar2 + 4;
        HintPreloadData(piVar2);
        do {
          ExclusiveAccess(piVar2);
          iVar4 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar4 + -1;
        if (iVar4 + -1 == 0) {
          __put_page();
        }
        *piVar6 = 0;
        uVar3 = (uint)*(ushort *)(param_1 + 0x50);
      }
      else {
        iVar8 = iVar8 + 1;
      }
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 3;
    } while (iVar7 < (int)uVar3);
    if (iVar8 != 0) {
      disableIRQinterrupts();
      iVar7 = param_1;
      *(int *)(param_1 + 0x44) = _DAT_c0847ae0;
      _DAT_c0847ae0 = iVar7;
      queue_work_on(1,0,&DAT_c081c4c4);
      return;
    }
  }
  bio_put(param_1);
  return;
}
