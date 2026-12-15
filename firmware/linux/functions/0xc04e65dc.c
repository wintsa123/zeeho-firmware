// 功能：提交批量写页请求：获取写文件引用，把请求挂到 inode 写回链表并调用 fuse_flush_writepages 发送，最后结束请求所含各页的 writeback 状态。
// 名称：fuse_writepages_send
// 地址：0xc04e65dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_writepages_send(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;

  piVar6 = (int *)*param_1;
  iVar4 = param_1[1];
  iVar2 = param_1[2];
  piVar3 = (int *)(iVar4 + 0x20);
  iVar7 = piVar6[0x3e];
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  piVar6[0x3f] = iVar4;
  puVar5 = *(undefined4 **)(iVar2 + 0x16c);
  *(int **)(iVar2 + 0x16c) = piVar6;
  *piVar6 = iVar2 + 0x168;
  piVar6[1] = (int)puVar5;
  *puVar5 = piVar6;
  fuse_flush_writepages();
  if (0 < iVar7) {
    iVar2 = 0;
    do {
      iVar4 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      end_page_writeback(*(undefined4 *)(param_1[3] + iVar4));
    } while (iVar7 != iVar2);
  }
  return;
}
