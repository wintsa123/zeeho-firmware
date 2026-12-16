// 功能：向 0x40620544 写入两个 15 位参数，在 0x40620528 选择通道，再按置位 31、置位 30、清位 30、清位 31 的顺序产生控制脉冲。
// 名称：FUN_00100dd0
// 地址：0x100dd0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

void FUN_00100dd0(uint channel, uint low, uint high)
{
  volatile uint *control = (volatile uint *)0x40620528;
  *(volatile uint *)0x40620544 = ((high & 0x7fff) << 16) | (low & 0x7fff);
  *control = (*control & 0xf8ffffff) | ((channel & 7) << 24);
  *control |= 0x80000000;
  *control |= 0x40000000;
  *control &= 0xbfffffff;
  *control &= 0x7fffffff;
}
