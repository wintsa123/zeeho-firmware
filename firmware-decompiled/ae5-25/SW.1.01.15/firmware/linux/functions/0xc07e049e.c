// 功能：功能未能确认；可见对 memblock_allow_resize、memblock_get_current_limit 的调用。
// 名称：bootmem_init
// 地址：0xc07e049e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bootmem_init(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;

  memblock_allow_resize();
  uVar1 = memblock_get_current_limit();
  uVar1 = uVar1 >> 0xc;
  iVar2 = memblock_start_of_DRAM();
  uVar3 = memblock_end_of_DRAM();
  uVar7 = iVar2 + 0xfffU >> 0xc;
  __memzero(&iStack_28,8);
  iStack_28 = uVar1 - uVar7;
  uStack_1c = uStack_24;
  iStack_20 = iStack_28;
  for (piVar6 = (int *)&DAT_c0842b6c; piVar6 < &DAT_c0842b78; piVar6 = piVar6 + 3) {
    uVar4 = *piVar6 + 0xfff;
    if (uVar4 >> 0xc < uVar1) {
      uVar5 = (uint)(*piVar6 + piVar6[1]) >> 0xc;
      if (uVar1 < uVar5) {
        uVar5 = uVar1;
      }
      iStack_20 = (iStack_20 + (uVar4 >> 0xc)) - uVar5;
    }
  }
  free_area_init_node(0,&iStack_28,uVar7);
  _DAT_c0842554 = uVar7;
  _DAT_c0842540 = uVar1;
  _DAT_c0842550 = uVar3 >> 0xc;
  return;
}
