// 功能：可被杀信号打断的写信号量获取快路径(down_write_killable)：原子计数减 0xffff，成功(结果为 -0xffff)直接返回0；否则调用 rwsem_down_write_failed_killable 慢路径，若其返回错误码(负值<-0xfff)则返回 -EINTR(-4)，否则返回0。
// 名称：down_write_killable
// 地址：0xc06cdf3c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 down_write_killable(int *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar3 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar3 + -0xffff;
  if ((iVar3 + -0xffff == -0xffff) ||
     (uVar2 = rwsem_down_write_failed_killable(), uVar2 < 0xfffff001)) {
    return 0;
  }
  return 0xfffffffc;
}
