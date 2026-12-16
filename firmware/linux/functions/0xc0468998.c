// 功能：判断是否为 free_buddy_page。
// 名称：is_free_buddy_page
// 地址：0xc0468998
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 is_free_buddy_page(int param_1)

{
  uint uVar1;
  int iVar2;

  disableIRQinterrupts();
  uVar1 = 0;
  while ((iVar2 = param_1 + ((1 << (uVar1 & 0xff)) - 1U & param_1 - _DAT_c08424f8 >> 5) * -0x20,
         *(int *)(iVar2 + 0xc) != -0x80 || (*(uint *)(iVar2 + 0x1c) < uVar1))) {
    uVar1 = uVar1 + 1;
    if (uVar1 == 0xb) {
      return 0;
    }
  }
  return 1;
}
