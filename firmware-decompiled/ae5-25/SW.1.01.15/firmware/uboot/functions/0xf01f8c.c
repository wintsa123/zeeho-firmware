// 功能：读取 0x9c000108 与 0x9c000114 的位 3 至 8，按位配对放入六组四位字段的低两位并返回。
// 名称：FUN_00f01f8c
// 地址：0xf01f8c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f01f8c(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = 0;
  uVar4 = 0;
  do {
    uVar2 = uVar5 & 0xff;
    uVar1 = uVar5 * 4;
    uVar3 = uVar5 & 0xff;
    uVar5 = uVar5 + 1;
    uVar4 = uVar4 | ((_DAT_9c000108 >> 3) >> uVar2 & 1) << (uVar1 & 0xff) |
                    ((_DAT_9c000114 >> 3) >> uVar3 & 1) << (uVar1 + 1 & 0xff);
  } while (uVar5 != 6);
  return uVar4;
}
