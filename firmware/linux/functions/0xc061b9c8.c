// 功能：复制 skb_header。
// 名称：copy_skb_header
// 地址：0xc061b9c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void copy_skb_header(int param_1,int param_2)

{
  __copy_skb_header();
  *(undefined2 *)(*(int *)(param_1 + 0xa0) + 2) = *(undefined2 *)(*(int *)(param_2 + 0xa0) + 2);
  *(undefined2 *)(*(int *)(param_1 + 0xa0) + 4) = *(undefined2 *)(*(int *)(param_2 + 0xa0) + 4);
  *(undefined2 *)(*(int *)(param_1 + 0xa0) + 6) = *(undefined2 *)(*(int *)(param_2 + 0xa0) + 6);
  return;
}
