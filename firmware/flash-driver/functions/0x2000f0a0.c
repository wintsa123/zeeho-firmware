// 功能：按容量和无符号地址选择闪存组，等待空闲后发起页擦除，保留第二组条件镜像地址写入，返回轮询结果。
// 名称：entry_2000f0a0
// 地址：0x2000f0a0
// 组件：FLASH_DRIVER
// 反编译器：Ghidra 12.2，按 Thumb 指令及易失寄存器访问顺序复核

char entry_2000f0a0(uint param_1)

{
  char local_9;

  if ((*(volatile ushort *)0x1ffff7e0) < 0x201) {
    local_9 = entry_2000f544(0xfff0000);
    if (local_9 == '\0') {
      (*(volatile uint *)0x40022010) = (*(volatile uint *)0x40022010) | 2;
      (*(volatile uint *)0x40022014) = param_1;
      (*(volatile uint *)0x40022010) = (*(volatile uint *)0x40022010) | 0x40;
      local_9 = entry_2000f544(0xfff0000);
      (*(volatile uint *)0x40022010) = (*(volatile uint *)0x40022010) & 0xfffffffd;
    }
  }
  else if (param_1 < 0x807ffff) {
    local_9 = entry_2000f544(0xfff0000);
    if (local_9 == '\0') {
      (*(volatile uint *)0x40022010) = (*(volatile uint *)0x40022010) | 2;
      (*(volatile uint *)0x40022014) = param_1;
      (*(volatile uint *)0x40022010) = (*(volatile uint *)0x40022010) | 0x40;
      local_9 = entry_2000f544(0xfff0000);
      (*(volatile uint *)0x40022010) = (*(volatile uint *)0x40022010) & 0xfffffffd;
    }
  }
  else {
    local_9 = entry_2000f57e(0xfff0000);
    if (local_9 == '\0') {
      (*(volatile uint *)0x40022050) = (*(volatile uint *)0x40022050) | 2;
      (*(volatile uint *)0x40022054) = param_1;
      if (((*(volatile uint *)0x4002201c) & 2) != 0) {
        (*(volatile uint *)0x40022014) = param_1;
      }
      (*(volatile uint *)0x40022050) = (*(volatile uint *)0x40022050) | 0x40;
      local_9 = entry_2000f57e(0xfff0000);
      (*(volatile uint *)0x40022050) = (*(volatile uint *)0x40022050) & 0xfffffffd;
    }
  }
  return local_9;
}
