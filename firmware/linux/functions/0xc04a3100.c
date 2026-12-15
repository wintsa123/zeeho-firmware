// 功能：inode LRU 隔离回调（shrinker 使用）：检查 inode 状态与引用计数，可回收者从 LRU 摘下加入 dispose 链表；脏 inode 视情况摘除写回或跳过；io 等待/异常时放回 LRU。
// 名称：inode_lru_isolate
// 地址：0xc04a3100
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong inode_lru_isolate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  int *piVar4;
  int iVar5;
  char in_NG;
  char in_ZR;
  char in_CY;
  char cVar6;
  char in_OV;
  char cVar7;
  char cVar8;
  byte in_Q;
  undefined1 auStack_98 [128];

  if (*(int *)(param_1 + 0x28) == 0) {
    uVar3 = *(uint *)(param_1 + -0x28) & 0xfffffeff;
    in_NG = (int)uVar3 < 0;
    in_ZR = '\0';
    if (uVar3 == 0) {
      iVar2 = *(uint *)(param_1 + -0x28) << 0x17;
      if (iVar2 < 0) {
        *(undefined4 *)(param_1 + -0x28) = 0;
        return CONCAT44(iVar2,2);
      }
      iVar5 = param_1 + -0x88;
      iVar2 = inode_has_buffers(iVar5);
      if ((iVar2 == 0) && (*(int *)(param_1 + 0x5c) == 0)) {
        uVar3 = *(uint *)(param_1 + -0x28);
        cVar6 = (uVar3 & 0x10) != 0;
        cVar7 = (int)(uVar3 << 0x1c) < 0;
        cVar8 = uVar3 << 0x1c == 0;
        if ((bool)cVar7) {
          warn_slowpath_null("fs/inode.c",0x2f2);
          uVar3 = *(uint *)(param_1 + -0x28);
        }
        *(uint *)(param_1 + -0x28) = uVar3 | 0x20;
        list_lru_isolate_move(param_2,param_1,param_4);
        disableIRQinterrupts();
        DAT_c08198dc = DAT_c08198dc + -1;
        return (ulonglong)
               ((uint)(byte)(cVar7 << 4 | cVar8 << 3 | cVar6 << 2 | in_OV << 1 | in_Q) << 0x1b) <<
               0x20;
      }
      piVar4 = (int *)(param_1 + 0x28);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      iVar2 = remove_inode_buffers(iVar5);
      if (iVar2 != 0) {
        iVar2 = invalidate_mapping_pages(param_1 + 0x3c,0,0xffffffff);
        piVar4 = *(int **)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x3a0);
        if (piVar4 != (int *)0x0) {
          *piVar4 = iVar2 + *piVar4;
        }
      }
      iput(iVar5);
      return CONCAT44(extraout_r1,4);
    }
  }
  list_lru_isolate(param_2,param_1);
  disableIRQinterrupts();
  DAT_c08198dc = DAT_c08198dc + -1;
  return (ulonglong)((uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b)
         << 0x20;
}
