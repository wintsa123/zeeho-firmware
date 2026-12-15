// 功能：xt time match 的 checkentry：校验配置的时间上下界（<=0x1517f，约一天秒数）与 flags 保留位，若 secs 单位下 min>=max 且启用上下界标志则判非法，printk 并返回 -EINVAL/-ENOTSUPP。
// 名称：time_mt_check
// 地址：0xc064f8a8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint time_mt_check(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x10);
  if ((0x1517f < *(uint *)(iVar3 + 8)) || (0x1517f < *(uint *)(iVar3 + 0xc))) {
    printk(&DAT_c0786470);
    return 0xffffffdf;
  }
  bVar1 = *(byte *)(iVar3 + 0x15);
  uVar2 = bVar1 & 0xfffffffc;
  if ((bVar1 & 0xfc) != 0) {
    printk(&DAT_c07864b0,uVar2);
    return 0xffffffea;
  }
  if ((*(uint *)(iVar3 + 8) < *(uint *)(iVar3 + 0xc) & bVar1 >> 1) != 0) {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
