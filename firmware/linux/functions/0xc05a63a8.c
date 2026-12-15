// 功能：sg 请求完成的用户态收尾：调用 sg_finish_rem_req 和 sg_remove_request 清理请求，并释放文件私有结构引用。
// 名称：sg_rq_end_io_usercontext
// 地址：0xc05a63a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_rq_end_io_usercontext(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + -200);
  sg_finish_rem_req(param_1 + -0xd0);
  sg_remove_request(iVar3,param_1 + -0xd0);
  piVar2 = (int *)(iVar3 + 0xe54);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    sg_remove_sfp();
    return;
  }
  return;
}
