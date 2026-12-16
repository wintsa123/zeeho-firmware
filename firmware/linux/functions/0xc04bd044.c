// 功能：释放 AIO 环：先 put_aio_ring_file 释放环 backing 文件；遍历环页数组（ctx+0x58 指针、ctx+0x5c 元素数），逐个清空槽位并递减页引用（复合页取 +0x14 尾页指针，原子递减 +0x10 refcount，归零 __put_page）；若页数组不在 ctx 内嵌区（ctx+0xa4）则 kfree 并清指针
// 名称：aio_free_ring
// 地址：0xc04bd044
// 组件：Linux
// 反编译器：Ghidra 12.2

void aio_free_ring(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  put_aio_ring_file();
  iVar4 = *(int *)(param_1 + 0x58);
  iVar3 = *(int *)(param_1 + 0x5c);
  if (0 < iVar3) {
    iVar6 = 0;
    do {
      iVar2 = *(int *)(iVar4 + iVar6 * 4);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar4 + iVar6 * 4) = 0;
        if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
          iVar2 = *(int *)(iVar2 + 0x14) + -1;
        }
        piVar5 = (int *)(iVar2 + 0x10);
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
        iVar4 = *(int *)(param_1 + 0x58);
        iVar3 = *(int *)(param_1 + 0x5c);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  if ((iVar4 != 0) && (iVar4 != param_1 + 0xa4)) {
    kfree(iVar4);
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}
