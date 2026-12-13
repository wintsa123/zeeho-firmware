// 功能：功能未能确认；可见对 memcmp、__kmalloc 的调用。
// 名称：vdso_init
// 地址：0xc07e006c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07e00f2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vdso_init(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = memcmp(&DAT_c078c000,&DAT_c07492ac,4);
  if (iVar1 == 0) {
    iVar2 = __kmalloc(4,0x24080c0);
    iVar1 = _DAT_c08424f8;
    _DAT_c08361f4 = iVar2;
    if (iVar2 == 0) {
      uVar7 = 0xfffffff4;
    }
    else {
      uVar4 = 0x78c000;
      DAT_c078d03c = _DAT_c08424f8 + 0x106a0;
      iVar5 = 0;
      while( true ) {
        uVar6 = uVar4 >> 0xc;
        uVar4 = uVar4 + 0x1000;
        if (iVar5 == 1) break;
        *(uint *)(iVar2 + iVar5 * 4) = iVar1 + uVar6 * 0x20;
        iVar5 = iVar5 + 1;
      }
      DAT_c078d054 = 0;
      DAT_c078d050 = 2;
      puStack_28 = &DAT_c078c000;
      uStack_20 = 0;
      uStack_24 = 0;
      uStack_1c = 0;
      DAT_c078d044 = iVar2;
      uStack_24 = find_section(&DAT_c078c000,".dynsym",&uStack_20);
      uStack_1c = find_section(puStack_28,".dynstr",0);
      puVar3 = (undefined4 *)find_symbol(&puStack_28,"__vdso_gettimeofday");
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0;
      }
      puVar3 = (undefined4 *)find_symbol(&puStack_28,"__vdso_clock_gettime");
      uVar7 = 0;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0;
      }
    }
  }
  else {
    printk(&DAT_c07492b4);
    uVar7 = 0xfffffff8;
  }
  return uVar7;
}
