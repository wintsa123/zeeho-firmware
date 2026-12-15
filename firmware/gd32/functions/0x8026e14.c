// 功能：配置读取完成回调，检查当前块号与阶段 5，再登记读回结果。
// 名称：FUN_08026e14
// 地址：0x8026e14
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08026e14(undefined1 param_1)

{
  if ((DAT_20005740 < 0xb) && (DAT_2000576c == '\x05')) {
    DAT_20005730 = param_1;
  }
  return;
}
