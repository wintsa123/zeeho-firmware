// 功能：clk_hw 注册接口：调用 clk_register 创建 core，成功返回 hw 对应的 clk 句柄，失败透传错误码
// 名称：clk_hw_register
// 地址：0xc054f0d4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_hw_register(void)

{
  uint uVar1;

  uVar1 = clk_register();
  if (uVar1 < 0xfffff001) {
    uVar1 = 0;
  }
  return uVar1;
}
