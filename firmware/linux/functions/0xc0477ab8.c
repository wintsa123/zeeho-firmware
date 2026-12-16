// 功能：按 PFN 范围隔离可迁移页：从 start 到 end 的 pageblock 循环调用 isolate_migratepages_block。
// 名称：isolate_migratepages_range
// 地址：0xc0477ab8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint isolate_migratepages_range(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x3c);
  uVar2 = param_2 + 0x400 & 0xfffffc00;
  uVar1 = param_2 & 0xfffffc00;
  if ((param_2 & 0xfffffc00) < *(uint *)(iVar4 + 0x24)) {
    uVar1 = *(uint *)(iVar4 + 0x24);
  }
  if (param_3 <= param_2) {
LAB_c0477b48:
    return param_2;
  }
  do {
    uVar3 = uVar2;
    if (param_3 <= uVar2) {
      uVar3 = param_3;
    }
    if (*(char *)(iVar4 + 0x29d) == '\0') {
      iVar4 = __pageblock_pfn_to_page(uVar1,uVar3,iVar4,iVar4,param_4);
    }
    else {
      iVar4 = _DAT_c08424f8 + uVar1 * 0x20;
    }
    if (iVar4 != 0) {
      param_2 = isolate_migratepages_block(param_1,param_2,uVar3,8);
      if ((param_2 == 0) || (*(int *)(param_1 + 0x14) == 0x20)) goto LAB_c0477b48;
    }
    uVar2 = uVar3 + 0x400;
    param_2 = uVar3;
    if (param_3 <= uVar3) goto LAB_c0477b48;
    iVar4 = *(int *)(param_1 + 0x3c);
    uVar1 = uVar3;
  } while( true );
}
