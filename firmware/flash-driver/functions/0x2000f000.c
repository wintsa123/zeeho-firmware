// 功能：检查闪存控制字的锁定位，置位时依次写入两个控制字。容量半字大于 512 时对第二组寄存器重复检查。
// 名称：entry_2000f000
// 地址：0x2000f000
// 组件：FLASH_DRIVER
// 反编译器：Ghidra 12.2，按 Thumb 指令及易失寄存器访问顺序复核

void entry_2000f000(void)

{
  if (((*(volatile uint *)0x40022010) & 0x80) != 0) {
    (*(volatile uint *)0x40022004) = 0x45670123;
    (*(volatile uint *)0x40022004) = 0xcdef89ab;
  }
  if ((0x200 < (*(volatile ushort *)0x1ffff7e0)) && (((*(volatile uint *)0x40022050) & 0x80) != 0)) {
    (*(volatile uint *)0x40022044) = 0x45670123;
    (*(volatile uint *)0x40022044) = 0xcdef89ab;
  }
  return;
}
