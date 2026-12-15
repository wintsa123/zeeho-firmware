// 功能：下标 0 至 3 选择 0x9c007a04 的位 8 至 11 之一，写入第二参数最低位。
// 名称：FUN_00f239dc
// 地址：0xf239dc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f239dc(undefined4 param_1,uint param_2)

{
  uint uVar1;

  switch(param_1) {
  case 0:
    uVar1 = *(uint *)(DAT_00f23a3c + 0xa04) & 0xfffffeff | (param_2 & 1) << 8;
    break;
  case 1:
    uVar1 = *(uint *)(DAT_00f23a3c + 0xa04) & 0xfffffdff | (param_2 & 1) << 9;
    break;
  case 2:
    uVar1 = *(uint *)(DAT_00f23a3c + 0xa04) & 0xfffffbff | (param_2 & 1) << 10;
    break;
  case 3:
    uVar1 = *(uint *)(DAT_00f23a3c + 0xa04) & 0xfffff7ff | (param_2 & 1) << 0xb;
    break;
  default:
    goto switchD_00f239e0_default;
  }
  *(uint *)(DAT_00f23a3c + 0xa04) = uVar1;
switchD_00f239e0_default:
  return;
}
