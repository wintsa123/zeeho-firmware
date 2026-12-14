// 功能：用 0x9c007aa0 起三个字的高低字节作为折点，对四段纵差左移 8 位后与横差一起送往 0xf59074，结果写入后续四个字的低 11 位。
// 名称：FUN_00f24300
// 地址：0xf24300
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f24300(void)

{
  uint uVar1;

  uVar1 = FUN_00f59074(_DAT_9c007aa0 & 0xff00,_DAT_9c007aa0 & 0xff);
  _DAT_9c007aac = _DAT_9c007aac & 0xfffff800 | uVar1 & 0x7ff;
  uVar1 = FUN_00f59074((((_DAT_9c007aa4 & 0xffff) >> 8) - ((_DAT_9c007aa0 & 0xffff) >> 8)) * 0x100,
                       (_DAT_9c007aa4 & 0xff) - (_DAT_9c007aa0 & 0xff));
  _DAT_9c007ab0 = _DAT_9c007ab0 & 0xfffff800 | uVar1 & 0x7ff;
  uVar1 = FUN_00f59074((((_DAT_9c007aa8 & 0xffff) >> 8) - ((_DAT_9c007aa4 & 0xffff) >> 8)) * 0x100,
                       (_DAT_9c007aa8 & 0xff) - (_DAT_9c007aa4 & 0xff));
  _DAT_9c007ab4 = _DAT_9c007ab4 & 0xfffff800 | uVar1 & 0x7ff;
  uVar1 = FUN_00f59074(~_DAT_9c007aa8 & 0xff00,0xff - (_DAT_9c007aa8 & 0xff));
  _DAT_9c007ab8 = _DAT_9c007ab8 & 0xfffff800 | uVar1 & 0x7ff;
  return;
}
