// 功能：先激活串口电源，配置标志位 0 置位时将端口类型设为 199 并申请区域。
// 名称：sunplus_uart_ops_config_port
// 地址：0xc056784c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sunplus_uart_ops_config_port(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  sunplus_uart_sp_psu_activate();
  if (param_2 << 0x1f < 0) {
    *(undefined4 *)(param_1 + 0xa8) = 199;
    sunplus_uart_ops_request_port(param_1,extraout_r1,extraout_r2,param_4);
    return;
  }
  return;
}
