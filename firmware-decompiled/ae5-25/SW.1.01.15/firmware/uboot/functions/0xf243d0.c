// 功能：用 0x9c007abc 起三个字的高低字节作为折点，对四段纵差左移 8 位后与横差一起送往 0xf59074，结果写入后续四个字的低 11 位。
// 名称：FUN_00f243d0
// 地址：0xf243d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f243d0(void)

{
  uint uVar1;

  uVar1 = FUN_00f59074(_DAT_9c007abc & 0xff00,_DAT_9c007abc & 0xff);
  _DAT_9c007ac8 = _DAT_9c007ac8 & 0xfffff800 | uVar1 & 0x7ff;
  uVar1 = FUN_00f59074((((_DAT_9c007ac0 & 0xffff) >> 8) - ((_DAT_9c007abc & 0xffff) >> 8)) * 0x100,
                       (_DAT_9c007ac0 & 0xff) - (_DAT_9c007abc & 0xff));
  _DAT_9c007acc = _DAT_9c007acc & 0xfffff800 | uVar1 & 0x7ff;
  uVar1 = FUN_00f59074((((_DAT_9c007ac4 & 0xffff) >> 8) - ((_DAT_9c007ac0 & 0xffff) >> 8)) * 0x100,
                       (_DAT_9c007ac4 & 0xff) - (_DAT_9c007ac0 & 0xff));
  _DAT_9c007ad0 = _DAT_9c007ad0 & 0xfffff800 | uVar1 & 0x7ff;
  uVar1 = FUN_00f59074(~_DAT_9c007ac4 & 0xff00,0xff - (_DAT_9c007ac4 & 0xff));
  _DAT_9c007ad4 = _DAT_9c007ad4 & 0xfffff800 | uVar1 & 0x7ff;
  return;
}
