// 功能：RS485 接收回调（表项 0x805bee4）。报文接收状态为零时进入 0x801b4e4，依次处理串行诊断和车辆信号通知。
// 名称：FUN_0801b4e0
// 地址：0x801b4e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801b4e0(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    FUN_0801e36c();
    FUN_080294c8(param_1,param_2);
    return;
  }
  return;
}
