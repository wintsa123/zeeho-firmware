// 功能：初始化 noqueue qdisc：清空其私有队列头字段并返回 0。
// 名称：noqueue_init
// 地址：0xc063d430
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 noqueue_init(undefined4 *param_1)

{
  *param_1 = 0;
  return 0;
}
