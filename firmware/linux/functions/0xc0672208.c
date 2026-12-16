// 功能：UDP /proc 序列下一项：pos 为 1 时先调用 udp_get_idx 取首项，其余情况调用 udp_get_next 沿桶链表前进，随后递增 64 位 seq 位置。
// 名称：udp_seq_next
// 地址：0xc0672208
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_seq_next(undefined4 param_1,int param_2,uint *param_3)

{
  uint uVar1;

  if (param_2 == 1) {
    udp_get_idx(param_1,1,0,0);
  }
  else {
    udp_get_next();
  }
  uVar1 = *param_3;
  *param_3 = uVar1 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar1);
  return;
}
