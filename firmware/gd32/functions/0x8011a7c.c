// 功能：按编码参数选择 CAN 状态来源，含两组接收 FIFO 的待处理计数检查。
// 名称：FUN_08011a7c
// 地址：0x8011a7c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08011a7c(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_2 == 0xc081) {
    uVar2 = *(uint *)(param_1 + 0xc) & 3;
  }
  else if (param_2 == 0x10084) {
    uVar2 = *(uint *)(param_1 + 0x10) & 3;
  }
  else if (param_2 == 0x180cb) {
    uVar2 = FUN_08011a6a();
  }
  else {
    uVar2 = 1 << ((param_2 & 0x7ff) >> 6) & *(uint *)((param_2 >> 0xc) + param_1);
  }
  if (uVar2 == 0) {
    uVar1 = 0;
  }
  else if ((1 << (param_2 & 0x1f) & *(uint *)(param_1 + 0x14)) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
