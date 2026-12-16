// 功能：把子 bio 链接到父 bio：要求父 bio 的私有结束回调为空否则触发陷阱，设置父 bio 的 end_io 为 bio_chain_endio、私有指针为子 bio，并给子 bio 置链标志和增加引用计数。
// 名称：bio_chain
// 地址：0xc0517928
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_chain(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  if ((*(int *)(param_1 + 0x44) != 0) || (*(int *)(param_1 + 0x40) != 0)) {
                    /* WARNING: Subroutine does not return */
    bvec_free_part_0();
  }
  *(int *)(param_1 + 0x44) = param_2;
  *(undefined4 *)(param_1 + 0x40) = 0xc0517e91;
  *(ushort *)(param_2 + 0x10) = *(ushort *)(param_2 + 0x10) | 0x80;
  piVar2 = (int *)(param_2 + 0x3c);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return;
}
