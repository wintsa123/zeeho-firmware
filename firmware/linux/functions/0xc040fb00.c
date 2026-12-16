// 功能：读取 signal_page。
// 名称：get_signal_page
// 地址：0xc040fb00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int get_signal_page(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __alloc_pages_nodemask(0x24000c0,0,&DAT_c0834478);
  if (iVar1 != 0) {
    iVar3 = iVar1 - _DAT_c08424f8;
    uVar2 = get_random_int();
    iVar4 = (iVar3 >> 5) * 0x1000 + 0x7f000000;
    _DAT_c08361d8 = (uVar2 & 0x7fc) + 0x200;
    iVar3 = iVar4 + _DAT_c08361d8;
    *(undefined4 *)(iVar4 + _DAT_c08361d8) = 0xe3a07077;
    *(undefined4 *)(iVar3 + 4) = 0xef900077;
    *(undefined4 *)(iVar3 + 8) = 0xdf002777;
    *(undefined4 *)(iVar3 + 0xc) = 0xe3a070ad;
    *(undefined4 *)(iVar3 + 0x10) = 0xef9000ad;
    *(undefined4 *)(iVar3 + 0x14) = 0xdf0027ad;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    v7_coherent_user_range(iVar3,iVar3 + 0x1c);
  }
  return iVar1;
}
