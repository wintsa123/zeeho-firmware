// 功能：写页完成回调：按错误码标记 inode 错误状态，将同一请求后续挂起的相邻写请求移入写回链表并继续发送，最后递减 inode 写页计数并收尾释放。
// 名称：fuse_writepage_end
// 地址：0xc04e4904
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_writepage_end(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_2 + 0x100);
  if (*(int *)(param_2 + 0x74) != 0) {
    iVar3 = *(int *)(iVar6 + 0x20);
    if (*(int *)(param_2 + 0x74) == -0x1c) {
      disableIRQinterrupts();
      *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) | 2;
    }
    else {
      disableIRQinterrupts();
      *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) | 1;
    }
  }
  iVar3 = *(int *)(param_2 + 0xd0);
  while (iVar3 != 0) {
    uVar2 = *(undefined4 *)(*(int *)(iVar6 + 0x1c) + 600);
    *(undefined4 *)(param_2 + 0xd0) = *(undefined4 *)(iVar3 + 0xd0);
    *(undefined4 *)(iVar3 + 0xd0) = 0;
    iVar5 = *(int *)(param_2 + 0xfc);
    piVar4 = (int *)(iVar5 + 0x20);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    *(int *)(iVar3 + 0xfc) = iVar5;
    iVar5 = *(int *)(iVar6 + 0x17c);
    *(int *)(iVar5 + 4) = iVar3 + 0x108;
    *(int *)(iVar3 + 0x108) = iVar5;
    *(int *)(iVar3 + 0x10c) = iVar6 + 0x17c;
    *(int *)(iVar6 + 0x17c) = iVar3 + 0x108;
    fuse_send_writepage(uVar2,iVar3,*(uint *)(param_2 + 0xa8) + *(uint *)(param_2 + 0xb0),
                        *(int *)(param_2 + 0xac) +
                        (uint)CARRY4(*(uint *)(param_2 + 0xa8),*(uint *)(param_2 + 0xb0)));
    iVar3 = *(int *)(param_2 + 0xd0);
  }
  *(int *)(iVar6 + 0x170) = *(int *)(iVar6 + 0x170) + -1;
  fuse_writepage_finish_constprop_0(param_2);
  fuse_writepage_free_constprop_0(param_2);
  return;
}
