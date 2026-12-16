// 功能：按通道索引分组选择寄存器，以五位为间隔写入通道序列字段。
// 名称：FUN_080114a2
// 地址：0x80114a2
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080114a2(int param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;

  if (param_2 < 6) {
    *(uint *)(param_1 + 0x34) =
         param_3 << (param_2 * 5 & 0xff) |
         *(uint *)(param_1 + 0x34) & ~(0x1f << (param_2 * 5 & 0xff));
  }
  else if (param_2 < 0xc) {
    uVar1 = param_2 * 5 - 0x1e;
    *(uint *)(param_1 + 0x30) =
         param_3 << (uVar1 & 0xff) | *(uint *)(param_1 + 0x30) & ~(0x1f << (uVar1 & 0xff));
  }
  else if (param_2 < 0x10) {
    uVar1 = param_2 * 5 - 0x3c;
    *(uint *)(param_1 + 0x2c) =
         param_3 << (uVar1 & 0xff) | *(uint *)(param_1 + 0x2c) & ~(0x1f << (uVar1 & 0xff));
  }
  if (param_3 < 10) {
    *(uint *)(param_1 + 0x10) =
         param_4 << (param_3 * 3 & 0xff) | *(uint *)(param_1 + 0x10) & ~(7 << (param_3 * 3 & 0xff));
  }
  else if (param_3 < 0x12) {
    uVar1 = param_3 * 3 - 0x1e;
    *(uint *)(param_1 + 0xc) =
         param_4 << (uVar1 & 0xff) | *(uint *)(param_1 + 0xc) & ~(7 << (uVar1 & 0xff));
  }
  return;
}
