// 功能：kernfs seq_file 的 next 回调：取 of 对应 kn 的 kernfs_ops->seq_next；若未提供 next，则按默认单元素 seq 语义递增 *pos 并返回 NULL；否则调用 ops->seq_next(seq, v, pos)，若返回 -0x13 则调用 kernfs_seq_stop_active 并原样返回该错误码。
// 名称：kernfs_seq_next
// 地址：0xc04ce218
// 组件：Linux
// 反编译器：Ghidra 12.2

int kernfs_seq_next(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;

  pcVar3 = *(code **)(*(int *)(**(int **)(param_1 + 0x48) + 0x28) + 8);
  if (pcVar3 == (code *)0x0) {
    uVar2 = *param_3;
    *param_3 = uVar2 + 1;
    param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar2);
    return 0;
  }
  iVar1 = (*pcVar3)();
  if (iVar1 == -0x13) {
    kernfs_seq_stop_active(param_1,0xffffffed);
    return -0x13;
  }
  return iVar1;
}
