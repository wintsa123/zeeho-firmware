// 功能：匿名 pipe 缓冲区释放：若页引用计数为 1 且 pipe->tmp_page 为空，则把页缓存到 pipe->tmp_page 供复用；否则递减引用计数并在归零时通过 __put_page 释放。
// 名称：anon_pipe_buf_release
// 地址：0xc04975e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void anon_pipe_buf_release(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *param_2;
  if (*(int *)(iVar4 + 0x14) << 0x1f < 0) {
    iVar2 = *(int *)(iVar4 + 0x14) + -1;
  }
  else {
    iVar2 = iVar4;
  }
  if ((*(int *)(iVar2 + 0x10) == 1) && (*(int *)(param_1 + 0x38) == 0)) {
    *(int *)(param_1 + 0x38) = iVar4;
    return;
  }
  if (*(int *)(iVar4 + 0x14) << 0x1f < 0) {
    iVar4 = *(int *)(iVar4 + 0x14) + -1;
  }
  piVar3 = (int *)(iVar4 + 0x10);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    __put_page(iVar4);
    return;
  }
  return;
}
