// 功能：下标 0 至 3 分别选择 0x9c007a00 前两个字节中的同一位，按第二、第三参数是否为零依次更新两位。
// 名称：FUN_00f23930
// 地址：0xf23930
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23930(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (3 < param_1) {
    return;
  }
  uVar1 = 1 << (param_1 & 0xff);
  uVar2 = ~uVar1;
  uVar4 = uVar2 & *(uint *)(DAT_00f239a4 + 0xa00) & 0xff;
  uVar3 = *(uint *)(DAT_00f239a4 + 0xa00);
  if (param_2 != 0) {
    uVar4 = uVar4 | uVar1;
  }
  if (param_2 != 0) {
    uVar4 = uVar4 & 0xff;
  }
  *(uint *)(DAT_00f239a4 + 0xa00) = *(uint *)(DAT_00f239a4 + 0xa00) & 0xffffff00 | uVar4 & 0xff;
  *(uint *)(DAT_00f239a4 + 0xa00) =
       *(uint *)(DAT_00f239a4 + 0xa00) & 0xffff00ff |
       (uVar2 & (uVar3 & 0xffff) >> 8 | (uint)(param_3 != 0) << (param_1 & 0xff) & 0xff) << 8;
  return;
}
