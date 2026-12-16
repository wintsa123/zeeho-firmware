// 功能：根据 0x801f2f0 传入的描述符字节 2 配置另一组收发模式，非零时置寄存器 0x13 最高位，零时清除。
// 名称：FUN_0801efbe
// 地址：0x801efbe
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801efbe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_0803b5c4(0x13,0x80,param_3,param_4,param_4);
  }
  else {
    FUN_0803b5ac(0x13,0x80);
  }
  return;
}
