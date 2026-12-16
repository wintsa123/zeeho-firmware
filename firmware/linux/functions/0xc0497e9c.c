// 功能：释放 pipe_inode_info：遍历所有缓冲区调用 ops->release 释放页，销毁 tmp_page，归还用户管道页计数并释放 buffer 数组、uid 记录和 pipe 结构本身。
// 名称：free_pipe_info
// 地址：0xc0497e9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_pipe_info(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  piVar2 = (int *)(*(int *)(param_1 + 0x48) + 0x20);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 - *(int *)(param_1 + 0x1c);
  free_uid(*(undefined4 *)(param_1 + 0x48));
  uVar7 = *(uint *)(param_1 + 0x1c);
  if (uVar7 != 0) {
    iVar5 = 0;
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1;
      iVar4 = *(int *)(param_1 + 0x44) + iVar5;
      iVar5 = iVar5 + 0x18;
      iVar3 = *(int *)(iVar4 + 0xc);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar4 + 0xc) = 0;
        (**(code **)(iVar3 + 8))(param_1,iVar4);
        uVar7 = *(uint *)(param_1 + 0x1c);
      }
    } while (uVar6 < uVar7);
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    __free_pages(*(int *)(param_1 + 0x38),0);
  }
  kfree(*(undefined4 *)(param_1 + 0x44));
  kfree(param_1);
  return;
}
