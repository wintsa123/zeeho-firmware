// 功能：协议列表 seq_file 起始：获取 proto_list_mutex 并返回 /proc/net/protocols 的链表头位置。
// 名称：proto_seq_start
// 地址：0xc0618f1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void proto_seq_start(undefined4 param_1,undefined4 *param_2)

{
  undefined4 extraout_r1;

  mutex_lock(&DAT_c082e088);
  seq_list_start_head(&DAT_c082e094,extraout_r1,*param_2,param_2[1]);
  return;
}
