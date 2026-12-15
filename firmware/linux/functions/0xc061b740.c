// 功能：释放 skb 的全部资源：先调用 skb_release_head_state 释放头部状态，若存在数据区再调用 skb_release_data。
// 名称：skb_release_all
// 地址：0xc061b740
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_release_all(int param_1)

{
  skb_release_head_state();
  if (*(int *)(param_1 + 0xa4) == 0) {
    return;
  }
  skb_release_data(param_1);
  return;
}
