// 功能：初始化 bio。
// 名称：init_bio
// 地址：0xc07e922c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 init_bio(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = 0;
  _DAT_c0847ad8 = 2;
  _DAT_c0847ad0 = 0;
  _DAT_c0847ad4 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (_DAT_c0847ad4 != 0) {
    piVar2 = &DAT_c0800a34;
    do {
      if (*piVar2 < 5) {
        piVar2[2] = 0;
      }
      else {
        iVar1 = kmem_cache_create(piVar2[1],*piVar2 * 0xc,0,0x42000,0);
        piVar2[2] = iVar1;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar3 != 6);
    _DAT_c0847adc = __bioset_create(2,0,1);
    if (_DAT_c0847adc != 0) {
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  panic("bio: can\'t allocate bios\n");
}
