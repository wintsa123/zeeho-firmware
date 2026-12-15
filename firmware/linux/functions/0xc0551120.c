// 功能：根据时钟选择参数设置时钟，读取结果并报告不支持的请求。
// 名称：sp_clk_set
// 地址：0xc0551120
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_clk_set(int param_1,undefined4 param_2)

{
  if (param_1 == 0xe) {
    sp_clk_set_ca7(param_2);
  }
  else {
    printk("Error: Not support set clk#%u freq\n",param_1);
  }
  sp_clk_get(param_1);
  return;
}
