// 功能：读取 TCON 的 RGB 数据反向标志。若 0x9c007880 的位 8 与位 7 相同则记录值错误，仍按字节输出位 7。
// 名称：FUN_00f2228c
// 地址：0xf2228c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2228c(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (-((int)(_DAT_9c007880 << 0x17) >> 0x1f) == -((int)(_DAT_9c007880 << 0x18) >> 0x1f)) {
    FUN_00f19ce4("[TCON][%s:%d] value error\n",&LAB_00f5d5ba_1,0x138,0x9c007000,param_4);
  }
  *param_1 = (char)((_DAT_9c007880 & 0xff) >> 7);
  return;
}
