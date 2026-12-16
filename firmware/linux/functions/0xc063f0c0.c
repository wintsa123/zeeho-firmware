// 功能：将 qdisc 加入设备散列表：跳过父句柄为 TC_H_ROOT(-1) 或带 ingress 标志（bit1）的 qdisc，其余调用核心插入函数加入散列桶。
// 名称：qdisc_hash_add
// 地址：0xc063f0c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_hash_add(int param_1)

{
  if ((*(int *)(param_1 + 0x24) == -1) || (*(int *)(param_1 + 8) << 0x1e < 0)) {
    return;
  }
  qdisc_hash_add_part_0();
  return;
}
