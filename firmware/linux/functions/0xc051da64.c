// 功能：设置 limits 最小 I/O 大小：把传入值限制到不低于物理块大小并写入最小 I/O 字段。
// 名称：blk_limits_io_min
// 地址：0xc051da64
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_limits_io_min(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x24);
  *(uint *)(param_1 + 0x2c) = param_2;
  if (param_2 < uVar1) {
    *(uint *)(param_1 + 0x2c) = uVar1;
    param_2 = uVar1;
  }
  if (param_2 < *(uint *)(param_1 + 0x20)) {
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x20);
  }
  return;
}
