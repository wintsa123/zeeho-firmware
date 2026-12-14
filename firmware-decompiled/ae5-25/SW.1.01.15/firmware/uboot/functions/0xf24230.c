// 功能：用 0x9c007a84 起三个字的高低字节作为折点，对四段纵差左移 8 位后与横差一起送往 0xf59074，结果写入后续四个字的低 11 位。
// 名称：FUN_00f24230
// 地址：0xf24230
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f24230(void)

{
  uint uVar1;

  uVar1 = FUN_00f59074(_DAT_9c007a84 & 0xff00,_DAT_9c007a84 & 0xff);
  _DAT_9c007a90 = _DAT_9c007a90 & 0xfffff800 | uVar1 & 0x7ff;
  uVar1 = FUN_00f59074((((_DAT_9c007a88 & 0xffff) >> 8) - ((_DAT_9c007a84 & 0xffff) >> 8)) * 0x100,
                       (_DAT_9c007a88 & 0xff) - (_DAT_9c007a84 & 0xff));
  _DAT_9c007a94 = _DAT_9c007a94 & 0xfffff800 | uVar1 & 0x7ff;
  uVar1 = FUN_00f59074((((_DAT_9c007a8c & 0xffff) >> 8) - ((_DAT_9c007a88 & 0xffff) >> 8)) * 0x100,
                       (_DAT_9c007a8c & 0xff) - (_DAT_9c007a88 & 0xff));
  _DAT_9c007a98 = _DAT_9c007a98 & 0xfffff800 | uVar1 & 0x7ff;
  uVar1 = FUN_00f59074(~_DAT_9c007a8c & 0xff00,0xff - (_DAT_9c007a8c & 0xff));
  _DAT_9c007a9c = _DAT_9c007a9c & 0xfffff800 | uVar1 & 0x7ff;
  return;
}
