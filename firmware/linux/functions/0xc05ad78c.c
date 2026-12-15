// 功能：Micron NAND 读重试配置：按重试模式选择对应寄存器值并写回芯片，返回执行结果。
// 名称：nand_setup_read_retry_micron
// 地址：0xc05ad78c
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_setup_read_retry_micron(int param_1,undefined1 param_2)

{
  undefined1 uStack_c;
  undefined2 uStack_b;
  undefined1 uStack_9;

  uStack_9 = 0;
  uStack_b = 0;
  uStack_c = param_2;
  (**(code **)(param_1 + 0x280))(param_1,param_1,0x89,&uStack_c);
  return;
}
