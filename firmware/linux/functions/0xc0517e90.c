// 功能：链式子 bio 的完成回调：把子 bio 的状态传给父 bio（父状态为空时），释放子 bio，再调用父 bio 的 bio_endio 推进链式完成。
// 名称：bio_chain_endio
// 地址：0xc0517e90
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_chain_endio(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44);
  if (*(int *)(iVar1 + 8) == 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 8);
  }
  bio_put();
  bio_endio(iVar1);
  return;
}
