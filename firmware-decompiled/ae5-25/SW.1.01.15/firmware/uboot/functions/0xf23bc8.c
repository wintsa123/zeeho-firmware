// 功能：按下标 0 至 3 选择 0x9c007a18 至 0x9c007a24 的一个字，依次更新位 0 至 7 和位 8 至 9。
// 名称：FUN_00f23bc8
// 地址：0xf23bc8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23bc8(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;

  iVar1 = DAT_00f23c64;
  switch(param_1) {
  case 0:
    *(uint *)(DAT_00f23c64 + 0xa18) = *(uint *)(DAT_00f23c64 + 0xa18) & 0xffffff00 | param_2 & 0xff;
    *(uint *)(iVar1 + 0xa18) = *(uint *)(iVar1 + 0xa18) & 0xfffffcff | (param_3 & 3) << 8;
    return;
  case 1:
    *(uint *)(DAT_00f23c64 + 0xa1c) = *(uint *)(DAT_00f23c64 + 0xa1c) & 0xffffff00 | param_2 & 0xff;
    *(uint *)(iVar1 + 0xa1c) = *(uint *)(iVar1 + 0xa1c) & 0xfffffcff | (param_3 & 3) << 8;
    return;
  case 2:
    *(uint *)(DAT_00f23c64 + 0xa20) = *(uint *)(DAT_00f23c64 + 0xa20) & 0xffffff00 | param_2 & 0xff;
    *(uint *)(iVar1 + 0xa20) = *(uint *)(iVar1 + 0xa20) & 0xfffffcff | (param_3 & 3) << 8;
    return;
  case 3:
    *(uint *)(DAT_00f23c64 + 0xa24) = *(uint *)(DAT_00f23c64 + 0xa24) & 0xffffff00 | param_2 & 0xff;
    *(uint *)(iVar1 + 0xa24) = *(uint *)(iVar1 + 0xa24) & 0xfffffcff | (param_3 & 3) << 8;
  }
  return;
}
