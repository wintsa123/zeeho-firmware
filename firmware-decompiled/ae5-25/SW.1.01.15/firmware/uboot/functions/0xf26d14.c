// 功能：按下标 0 至 3 选择 0x9c000090 低半字中的四位字段，按字节写入第二参数指向的位置。
// 名称：FUN_00f26d14
// 地址：0xf26d14
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26d14(undefined4 param_1,byte *param_2)

{
  byte bVar1;

  switch(param_1) {
  case 0:
    bVar1 = (byte)_DAT_9c000090 & 0xf;
    break;
  case 1:
    bVar1 = (byte)((_DAT_9c000090 & 0xff) >> 4);
    break;
  case 2:
    bVar1 = (byte)(_DAT_9c000090 >> 8) & 0xf;
    break;
  case 3:
    bVar1 = (byte)((_DAT_9c000090 & 0xffff) >> 0xc);
    break;
  default:
    goto switchD_00f26d18_default;
  }
  *param_2 = bVar1;
switchD_00f26d18_default:
  return;
}
