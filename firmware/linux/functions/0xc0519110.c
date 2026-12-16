// 功能：返回调度器红黑树中当前请求的前一个请求：调用 rb_prev 取得相邻节点并换算回 request 起始地址，无前驱返回空。
// 名称：elv_rb_former_request
// 地址：0xc0519110
// 组件：Linux
// 反编译器：Ghidra 12.2

int elv_rb_former_request(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = rb_prev(param_2 + 0x50);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -0x50;
  }
  return iVar1;
}
