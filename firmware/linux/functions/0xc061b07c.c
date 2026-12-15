// 功能：初始化 skb 序列读取状态：记录读取起始偏移、结束偏移和起始 skb，清零当前分片索引、分片内偏移及页引用状态，供 skb_seq_read 迭代使用。
// 名称：skb_prepare_seq_read
// 地址：0xc061b07c
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_prepare_seq_read
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  *param_4 = param_2;
  param_4[4] = param_1;
  param_4[5] = param_1;
  param_4[1] = param_3;
  param_4[2] = 0;
  param_4[3] = 0;
  param_4[6] = 0;
  return;
}
