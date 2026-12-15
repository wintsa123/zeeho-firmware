// 功能：解除 vm_map_ram 建立的映射：按地址找到对应 vmap_block/vmap_area，清除对应 PTE 并归还页/块，必要时 free_vmap_block；用于驱动/总线临时映射回收。
// 名称：vm_unmap_ram
// 地址：0xc04830b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vm_unmap_ram(uint param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0483178);
    (*pcVar1)();
  }
  uVar4 = _DAT_c0842508 + 0x800000U & 0xff800000;
  if (param_1 < uVar4) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc048317a);
    (*pcVar1)();
  }
  if (0xff800000 < param_1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc048317c);
    (*pcVar1)();
  }
  if ((param_1 & 0xfff) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc048317e);
    (*pcVar1)();
  }
  if (param_2 < 0x21) {
    if (-1 < DAT_c0800818 << 0x1e) {
      v7_flush_kern_cache_all();
      uVar4 = _DAT_c0842508 + 0x800000U & 0xff800000;
    }
    uVar6 = (param_1 & 0x3fffff) >> 0xc;
    iVar2 = radix_tree_lookup(&DAT_c0818c88,param_1 - uVar4 >> 0x16);
    if (iVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04831ae);
      (*pcVar1)();
    }
    vunmap_page_range(param_1,param_1 + param_2 * 0x1000);
    iVar5 = 1 << (0x20U - LZCOUNT(param_2 * 0x1000 - 1 >> 0xc) & 0xff);
    iVar3 = *(int *)(iVar2 + 8) + iVar5;
    uVar4 = iVar5 + uVar6;
    if (*(uint *)(iVar2 + 0xc) <= uVar6) {
      uVar6 = *(uint *)(iVar2 + 0xc);
    }
    *(int *)(iVar2 + 8) = iVar3;
    if (uVar4 < *(uint *)(iVar2 + 0x10)) {
      uVar4 = *(uint *)(iVar2 + 0x10);
    }
    *(uint *)(iVar2 + 0xc) = uVar6;
    *(uint *)(iVar2 + 0x10) = uVar4;
    if (iVar3 != 0x400) {
      return;
    }
    if (*(int *)(iVar2 + 4) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04831b4);
      (*pcVar1)();
    }
    free_vmap_block(iVar2);
    return;
  }
  iVar2 = _DAT_c0842524;
  if (_DAT_c0842524 != 0) {
    do {
      if (param_1 < *(uint *)(iVar2 + -0xc)) {
        iVar2 = *(int *)(iVar2 + 8);
      }
      else {
        if (param_1 < *(uint *)(iVar2 + -8)) {
          iVar3 = iVar2 + -0xc;
          break;
        }
        iVar2 = *(int *)(iVar2 + 4);
      }
      iVar3 = 0;
    } while (iVar2 != 0);
    if (iVar3 != 0) {
      free_unmap_vmap_area();
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04831b6);
  (*pcVar1)();
}
