// 功能：TCP getsockopt 入口：转调 do_tcp_getsockopt 处理所有 TCP 级别选项。
// 名称：tcp_getsockopt
// 地址：0xc065d3bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_getsockopt(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                   )

{
  if (param_2 == 6) {
    do_tcp_getsockopt_constprop_0(param_1,param_3,param_4,param_5);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc065d3ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x2cc) + 0x24))();
  return;
}
