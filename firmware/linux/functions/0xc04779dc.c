// 功能：按 PFN 范围隔离空闲页：pageblock 边界检查、隔离并 map_pages，失败时释放已隔离页。
// 名称：isolate_freepages_range
// 地址：0xc04779dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint isolate_freepages_range(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_2c;
  undefined4 *******pppppppuStack_28;
  undefined4 *******pppppppuStack_24;

  iVar3 = *(int *)(param_1 + 0x3c);
  uVar4 = param_2 + 0x400 & 0xfffffc00;
  pppppppuStack_28 = &pppppppuStack_28;
  uVar1 = *(uint *)(iVar3 + 0x24);
  if (*(uint *)(iVar3 + 0x24) < (param_2 & 0xfffffc00)) {
    uVar1 = param_2 & 0xfffffc00;
  }
  pppppppuStack_24 = pppppppuStack_28;
  if (param_3 <= param_2) {
LAB_c0477ab0:
    map_pages(&pppppppuStack_28);
    return param_2;
  }
  do {
    uVar5 = param_2 + 0x400 & 0xfffffc00;
    if (param_3 <= uVar4) {
      uVar4 = param_3;
    }
    uVar2 = uVar1;
    uVar1 = uVar4;
    if (uVar4 <= param_2) {
      uVar2 = param_2 & 0xfffffc00;
      uVar1 = uVar5;
      if (param_3 <= uVar5) {
        uVar1 = param_3;
      }
    }
    uStack_2c = param_2;
    if (*(char *)(iVar3 + 0x29d) == '\0') {
      iVar3 = __pageblock_pfn_to_page(uVar2,uVar1,iVar3);
    }
    else {
      iVar3 = _DAT_c08424f8 + uVar2 * 0x20;
    }
    if (iVar3 == 0) {
LAB_c0477a90:
      map_pages(&pppppppuStack_28);
      if (param_2 < param_3) {
        release_freepages(&pppppppuStack_28);
        return 0;
      }
      return param_2;
    }
    iVar3 = isolate_freepages_block(param_1,&uStack_2c,uVar1,&pppppppuStack_28,1);
    uVar4 = uVar1 + 0x400;
    if (iVar3 == 0) goto LAB_c0477a90;
    param_2 = param_2 + iVar3;
    if (param_3 <= param_2) goto LAB_c0477ab0;
    iVar3 = *(int *)(param_1 + 0x3c);
  } while( true );
}
