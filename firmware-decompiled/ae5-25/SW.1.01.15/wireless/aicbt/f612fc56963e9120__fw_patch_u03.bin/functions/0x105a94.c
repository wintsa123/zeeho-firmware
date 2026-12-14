// 功能：设置 0x40044108 和 0x4004410c 的中断掩码，配置 NVIC 优先级并向使能寄存器写入 0x80000。
// 名称：FUN_00105a94
// 地址：0x105a94
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105a94(void)

{
  _DAT_40044108 = 0x77c0000;
  _DAT_4004410c = 0x77c0000;
  _DAT_40044118 = _DAT_40044118 & 0xfffcc00f;
  _DAT_e000e410 = _DAT_e000e410 & 0xffffff | 0xc0000000;
  _DAT_e000e100 = 0x80000;
  return;
}
