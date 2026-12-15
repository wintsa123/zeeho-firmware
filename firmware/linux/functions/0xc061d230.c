// 功能：把线性 skb 截断到 len 并同步 tail 指针；若报文含分片则按告警分支返回。
// 名称：skb_trim
// 地址：0xc061d230
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_trim(int param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 0x54)) {
    if (*(int *)(param_1 + 0x58) != 0) {
      warn_slowpath_null("include/linux/skbuff.h",0x90b);
      return;
    }
    *(uint *)(param_1 + 0x54) = param_2;
    *(uint *)(param_1 + 0x9c) = param_2 + *(int *)(param_1 + 0xa8);
  }
  return;
}
