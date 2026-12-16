// 功能：执行整组擦除。双组路径中，第一组预检非零会直接检查第二组，第一组启动后的轮询非零则提前返回。
// 名称：entry_2000f1c8
// 地址：0x2000f1c8
// 组件：FLASH_DRIVER
// 反编译器：Ghidra 12.2，按 Thumb 指令及易失寄存器访问顺序复核

char entry_2000f1c8(void)

{
  char cVar1;
  char local_9;

  if ((*(volatile ushort *)0x1ffff7e0) < 0x201) {
    local_9 = entry_2000f544(0xfff0000);
    if (local_9 == '\0') {
      (*(volatile uint *)0x40022010) = (*(volatile uint *)0x40022010) | 4;
      (*(volatile uint *)0x40022010) = (*(volatile uint *)0x40022010) | 0x40;
      local_9 = entry_2000f544(0xfff0000);
      (*(volatile uint *)0x40022010) = (*(volatile uint *)0x40022010) & 0xfffffffb;
    }
  }
  else {
    cVar1 = entry_2000f544(0xfff0000);
    if (cVar1 == '\0') {
      (*(volatile uint *)0x40022010) = (*(volatile uint *)0x40022010) | 4;
      (*(volatile uint *)0x40022010) = (*(volatile uint *)0x40022010) | 0x40;
      cVar1 = entry_2000f544(0xfff0000);
      if (cVar1 != '\0') {
        return cVar1;
      }
      (*(volatile uint *)0x40022010) = (*(volatile uint *)0x40022010) & 0xfffffffb;
    }
    local_9 = entry_2000f57e(0xfff0000);
    if (local_9 == '\0') {
      (*(volatile uint *)0x40022050) = (*(volatile uint *)0x40022050) | 4;
      (*(volatile uint *)0x40022050) = (*(volatile uint *)0x40022050) | 0x40;
      local_9 = entry_2000f57e(0xfff0000);
      (*(volatile uint *)0x40022050) = (*(volatile uint *)0x40022050) & 0xfffffffb;
    }
  }
  return local_9;
}
