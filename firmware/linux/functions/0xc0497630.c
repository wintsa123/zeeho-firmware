// 功能：通用 pipe 缓冲区释放：原子递减 buf->page 引用计数，计数归零时调用 __put_page 归还页面。
// 名称：generic_pipe_buf_release
// 地址：0xc0497630
// 组件：Linux
// 反编译器：Ghidra 12.2

void generic_pipe_buf_release(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *param_2;
  if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
    iVar2 = *(int *)(iVar2 + 0x14) + -1;
  }
  piVar3 = (int *)(iVar2 + 0x10);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    __put_page();
    return;
  }
  return;
}
