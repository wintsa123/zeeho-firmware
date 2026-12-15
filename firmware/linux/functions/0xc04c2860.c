// 功能：proc_map_release：maps/smaps 序列文件释放；先取 seq_file private 中的 mm 并原子递减引用计数，归零时 __mmdrop 释放 mm_struct，最后调用 seq_release_private 释放 seq 私有数据。
// 名称：proc_map_release
// 地址：0xc04c2860
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_map_release(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(*(int *)(*(int *)(param_2 + 0x78) + 0x48) + 8);
  if (iVar4 != 0) {
    piVar3 = (int *)(iVar4 + 0x2c);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __mmdrop(iVar4);
    }
  }
  seq_release_private(param_1,param_2);
  return;
}
