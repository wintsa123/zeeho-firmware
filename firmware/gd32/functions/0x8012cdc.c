// 功能：根据通道 0 至 3 选择基址偏移 0x34 至 0x40，写入第三个参数。
// 名称：FUN_08012cdc
// 地址：0x8012cdc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012cdc(int param_1,undefined4 param_2,undefined4 param_3)

{
  switch(param_2) {
  case 0:
    *(undefined4 *)(param_1 + 0x34) = param_3;
    return;
  case 1:
    *(undefined4 *)(param_1 + 0x38) = param_3;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0x3c) = param_3;
    return;
  case 3:
    *(undefined4 *)(param_1 + 0x40) = param_3;
  }
  return;
}
