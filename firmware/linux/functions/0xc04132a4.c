// 功能：建立 ioremap 映射核心：校验 pfn 与内存类型，查找可复用区间，分配 vm_area 并按 2MB 段或 4KB 页建立映射
// 名称：__arm_ioremap_pfn_caller
// 地址：0xc04132a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int __arm_ioremap_pfn_caller(uint param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 in_cr7;
  undefined4 in_cr10;

  uVar7 = param_1 * 0x1000;
  if (param_1 < 0x100000) {
    puVar1 = (undefined4 *)get_mem_type(param_4);
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    uVar6 = param_3 + 0xfff + param_2 & 0xfffff000;
    if ((uVar6 != 0) && ((undefined4 **)DAT_c08054c0 != &DAT_c08054c0)) {
      puVar4 = DAT_c08054c0;
      do {
        if (((((int)(puVar4[-5] << 1) < 0) && ((puVar4[-5] & 0x1f00000) == param_4 * 0x100000)) &&
            (uVar8 = puVar4[-2], uVar8 <= uVar7)) &&
           ((uVar6 - 1) + uVar7 <= (puVar4[-6] + uVar8) - 1)) {
          if (puVar4 != (undefined4 *)0x20) {
            return puVar4[-7] + ((param_2 + uVar7) - uVar8);
          }
          break;
        }
        puVar4 = (undefined4 *)*puVar4;
      } while ((undefined4 **)puVar4 != &DAT_c08054c0);
    }
  }
  else {
    if ((uVar7 & 0xffffff) != 0) {
      return 0;
    }
    puVar1 = (undefined4 *)get_mem_type(param_4);
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    uVar6 = param_3 + 0xfff + param_2 & 0xfffff000;
  }
  iVar2 = pfn_valid(param_1);
  if (param_4 == 10 || iVar2 == 0) {
    iVar2 = get_vm_area_caller(uVar6,1,param_5);
    if (iVar2 != 0) {
      uVar8 = *(uint *)(iVar2 + 4);
      *(uint *)(iVar2 + 0x18) = uVar7;
      if (((uVar7 | uVar6 | uVar8) & 0x1fffff) == 0) {
        *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 0x80000000;
        unmap_area_sections(uVar8,uVar6);
        puVar5 = (uint *)(&DAT_c0404000 + (uVar8 >> 0x15) * 8);
        uVar3 = uVar8;
        do {
          *puVar5 = uVar3 + (uVar7 - uVar8) | puVar1[3];
          puVar5[1] = (uVar7 - uVar8) + 0x100000 + uVar3 | puVar1[3];
          coprocessor_moveto(0xf,0,1,puVar5,in_cr7,in_cr10);
          DataSynchronizationBarrier(10);
          uVar3 = uVar3 + 0x200000;
          puVar5 = puVar5 + 2;
        } while (uVar3 < uVar6 + uVar8);
      }
      else {
        iVar2 = ioremap_page_range(uVar8,uVar8 + uVar6,uVar7,*puVar1);
        if (iVar2 != 0) {
          vunmap(uVar8);
          return 0;
        }
      }
      if (DAT_c0800818 << 0x1e < 0) {
        DataSynchronizationBarrier(10);
      }
      else {
        v7_flush_kern_cache_all();
      }
      return param_2 + uVar8;
    }
  }
  else {
    warn_slowpath_null("arch/arm/mm/ioremap.c",0x12f);
  }
  return 0;
}
