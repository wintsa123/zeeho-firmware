// 功能：配置写入完成回调，检查当前块号与阶段 3，再登记写入结果。
// 名称：FUN_08026df0
// 地址：0x8026df0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08026df0(undefined1 param_1)

{
  if ((DAT_20005740 < 0xb) && (DAT_2000576c == '\x03')) {
    DAT_2000573f = param_1;
  }
  return;
}
