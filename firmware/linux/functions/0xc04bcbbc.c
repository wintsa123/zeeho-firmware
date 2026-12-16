// 功能：取消一个 AIO 请求：读取 kiocb->ki_cancel 回调（+0x24），用原子比较交换循环把该字段置为 -1 作为已取消标记；若取到的回调有效则调用它执行取消并返回其结果，回调无效（空/错误哨兵值）则返回 -EINVAL
// 名称：kiocb_cancel
// 地址：0xc04bcbbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kiocb_cancel(int param_1)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  code *pcVar5;

  piVar1 = (int *)(param_1 + 0x24);
  UNRECOVERED_JUMPTABLE = (code *)*piVar1;
  if (UNRECOVERED_JUMPTABLE + -1 < (code *)0xfffffffd || UNRECOVERED_JUMPTABLE == (code *)0xfffffffe
     ) {
    do {
      HintPreloadData(piVar1);
      do {
        ExclusiveAccess(piVar1);
        pcVar5 = (code *)*piVar1;
        bVar3 = false;
        if (pcVar5 == UNRECOVERED_JUMPTABLE) {
          bVar2 = (bool)hasExclusiveAccess(piVar1);
          bVar3 = true;
          if (bVar2) {
            bVar3 = false;
            *piVar1 = -1;
          }
        }
      } while (bVar3);
      if (UNRECOVERED_JUMPTABLE == pcVar5) {
                    /* WARNING: Could not recover jumptable at 0xc04bcbfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*UNRECOVERED_JUMPTABLE)();
        return uVar4;
      }
      UNRECOVERED_JUMPTABLE = pcVar5;
    } while (pcVar5 + -1 < (code *)0xfffffffd || pcVar5 == (code *)0xfffffffe);
  }
  return 0xffffffea;
}
