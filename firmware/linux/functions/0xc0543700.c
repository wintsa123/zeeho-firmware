// 功能：把单个页面映射为 DMA 地址：页地址在设备可寻址范围时直接返回物理地址并设置设备地址，否则调用 map_single 走 SWIOTLB 反弹；失败时打印 'DMA: Random memory could be DMA accessed/written/read' 等错误并返回错误地址。
// 名称：swiotlb_map_page
// 地址：0xc0543700
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint swiotlb_map_page(int param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar2 = param_3 + (param_2 - _DAT_c08424f8 >> 5) * 0x1000;
  uVar3 = uVar2 >> 0xc;
  if (param_1 != 0) {
    uVar3 = uVar3 - *(int *)(param_1 + 0xd8);
  }
  if (param_5 == 3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0543868);
    (*pcVar1)();
  }
  puVar5 = *(uint **)(param_1 + 0xcc);
  if (puVar5 != (uint *)0x0) {
    uVar6 = *puVar5;
    uVar7 = uVar6 + 1 & ~uVar6;
    uVar8 = puVar5[1] + (uint)(0xfffffffe < uVar6) & ~puVar5[1];
    if ((((uVar7 == 0 && uVar8 == 0) || (uVar8 != 0 || param_4 <= uVar7)) &&
        (uVar3 = (param_3 & 0xfff) + uVar3 * 0x1000, (((param_4 - 1) + uVar3 | uVar3) & ~uVar6) == 0
        )) && (_DAT_c08480f0 != 1)) {
      return uVar3;
    }
  }
  uVar2 = map_single(param_1,uVar2,param_4,param_5,param_4);
  if (uVar2 == 0xffffffff) {
    if (_DAT_c08480f0 != 2) {
      if (param_1 == 0) {
        printk(&DAT_c07621f0,param_4,&DAT_c0748b44);
        if (param_4 < 0x8001) {
          uVar2 = _DAT_c08480e8 & 0xfff;
          uVar3 = _DAT_c08480e8 >> 0xc;
          goto LAB_c054381e;
        }
      }
      else {
        iVar4 = *(int *)(param_1 + 0x2c);
        if (iVar4 == 0) {
          iVar4 = *(int *)(param_1 + 8);
        }
        printk(&DAT_c07621f0,param_4,iVar4);
        if (param_4 < 0x8001) {
          uVar2 = _DAT_c08480e8 & 0xfff;
          uVar3 = _DAT_c08480e8 >> 0xc;
          goto LAB_c0543818;
        }
      }
      if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
        panic("DMA: Random memory could be DMA accessed\n");
      }
      if (param_5 == 2) {
                    /* WARNING: Subroutine does not return */
        panic("DMA: Random memory could be DMA written\n");
      }
      if (param_5 == 1) {
                    /* WARNING: Subroutine does not return */
        panic("DMA: Random memory could be DMA read\n");
      }
    }
joined_r0xc0543864:
    uVar3 = _DAT_c08480e8 >> 0xc;
    uVar2 = _DAT_c08480e8 & 0xfff;
    if (param_1 == 0) goto LAB_c054381e;
  }
  else {
    if (param_1 == 0) {
      uVar3 = uVar2;
      puVar5 = puRam000000cc;
      if (puRam000000cc == (uint *)0x0) {
        swiotlb_tbl_unmap_single(0,uVar2,param_4,param_5);
        uVar2 = _DAT_c08480e8 & 0xfff;
        uVar3 = _DAT_c08480e8 >> 0xc;
        goto LAB_c054381e;
      }
LAB_c05437c0:
      uVar8 = *puVar5;
      uVar6 = uVar8 + 1 & ~uVar8;
      uVar7 = puVar5[1] + (uint)(0xfffffffe < uVar8) & ~puVar5[1];
      if (((uVar6 == 0 && uVar7 == 0) || (uVar7 != 0 || param_4 <= uVar6)) &&
         ((((param_4 - 1) + uVar3 | uVar3) & ~uVar8) == 0)) {
        return uVar3;
      }
      swiotlb_tbl_unmap_single(param_1,uVar2,param_4,param_5);
      goto joined_r0xc0543864;
    }
    uVar3 = (uVar2 & 0xfff) + ((uVar2 >> 0xc) - *(int *)(param_1 + 0xd8)) * 0x1000;
    puVar5 = *(uint **)(param_1 + 0xcc);
    if (*(uint **)(param_1 + 0xcc) != (uint *)0x0) goto LAB_c05437c0;
    swiotlb_tbl_unmap_single(param_1,uVar2,param_4,param_5);
    uVar2 = _DAT_c08480e8 & 0xfff;
    uVar3 = _DAT_c08480e8 >> 0xc;
  }
LAB_c0543818:
  uVar3 = uVar3 - *(int *)(param_1 + 0xd8);
LAB_c054381e:
  return uVar2 + uVar3 * 0x1000;
}
