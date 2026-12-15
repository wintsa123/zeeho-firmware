// 功能：按下标 0 至 3 从 0x9c007a04 的位 8 至 11 取一位并按字节返回。
// 名称：FUN_00f23a40
// 地址：0xf23a40
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23a40(undefined4 param_1,byte *param_2)

{
  byte bVar1;

  switch(param_1) {
  case 0:
    bVar1 = (byte)((uint)*(undefined4 *)(DAT_00f23aa0 + 0xa04) >> 8) & 1;
    break;
  case 1:
    bVar1 = (byte)((*(uint *)(DAT_00f23aa0 + 0xa04) & 0x3ff) >> 9);
    break;
  case 2:
    bVar1 = (byte)((*(uint *)(DAT_00f23aa0 + 0xa04) & 0x7ff) >> 10);
    break;
  case 3:
    bVar1 = (byte)((*(uint *)(DAT_00f23aa0 + 0xa04) & 0xfff) >> 0xb);
    break;
  default:
    goto switchD_00f23a44_default;
  }
  *param_2 = bVar1;
switchD_00f23a44_default:
  return;
}
