// 功能：检查一段页帧是否完全隔离：逐页块确认 migratetype 为 MIGRATE_ISOLATE 且页不在 buddy 空闲链，发现未隔离页返回 -EBUSY
// 名称：test_pages_isolated
// 地址：0xc048d6bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 test_pages_isolated(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = param_1;
  iVar2 = _DAT_c08424f8;
  if (param_1 < param_2) {
    do {
      iVar1 = iVar2 + uVar3 * 0x20;
      if (iVar1 != 0) {
        iVar1 = get_pfnblock_flags_mask(iVar1,(int)(uVar3 * 0x20) >> 5,2,7);
        iVar2 = _DAT_c08424f8;
        if (iVar1 != 5) break;
      }
      uVar3 = uVar3 + 0x400;
    } while (uVar3 < param_2);
  }
  else if (param_1 == param_2) {
    return 0xfffffff0;
  }
  if (iVar2 + param_1 * 0x20 != 0 && param_2 <= uVar3) {
    disableIRQinterrupts();
    while ((param_1 < param_2 &&
           (iVar2 = _DAT_c08424f8 + param_1 * 0x20, *(int *)(iVar2 + 0xc) == -0x80))) {
      param_1 = param_1 + (1 << (*(uint *)(iVar2 + 0x1c) & 0xff));
    }
    if (param_2 <= param_1) {
      return 0;
    }
  }
  return 0xfffffff0;
}
