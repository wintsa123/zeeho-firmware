// 功能：在 vmalloc 地址空间分配空闲区间：按 size/align 搜索 vmap_area_root 的间隙，找到后插入新 vmap_area 并处理延迟 purge，失败返回 -ENOMEM。
// 名称：alloc_vmap_area.constprop.0
// 地址：0xc04831bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * alloc_vmap_area_constprop_0(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  uint *puStack_3c;
  undefined4 uStack_30;
  int aiStack_2c [2];

  if (((param_1 == 0) || (param_2 == 0)) || (uVar12 = param_2 - 1, (param_2 & uVar12) != 0)) {
LAB_c04831d8:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04831d8);
    (*pcVar1)();
  }
  puVar3 = (uint *)kmem_cache_alloc(_DAT_c08424ac,param_5 & 0x2493ee0);
  if (puVar3 == (uint *)0x0) {
    puStack_3c = (uint *)&DAT_fffffff4;
    return puStack_3c;
  }
  uVar2 = -param_2;
LAB_c0483216:
  iVar6 = 0;
  do {
    if (((_DAT_c084251c == (uint *)0x0) || (param_1 < _DAT_c0842534)) ||
       ((param_3 < _DAT_c0842520 ||
        ((param_2 < _DAT_c0842538 || (uVar11 = _DAT_c084251c[-2] + uVar12 & uVar2, uVar11 < param_3)
         ))))) {
      uVar11 = (param_3 - 1) + param_2 & uVar2;
      _DAT_c0842534 = 0;
      _DAT_c084251c = (uint *)0x0;
      uVar8 = param_1 + uVar11;
      if (!CARRY4(param_1,uVar11)) {
        if (_DAT_c0842524 != 0) {
          puVar10 = (uint *)0x0;
          iVar7 = _DAT_c0842524;
          do {
            while (uVar11 <= *(uint *)(iVar7 + -8)) {
              puVar10 = (uint *)(iVar7 + -0xc);
              if ((*(uint *)(iVar7 + -0xc) <= uVar11) || (iVar7 = *(int *)(iVar7 + 8), iVar7 == 0))
              goto LAB_c0483342;
            }
            iVar7 = *(int *)(iVar7 + 4);
          } while (iVar7 != 0);
LAB_c0483342:
          if (puVar10 != (uint *)0x0) goto LAB_c048324a;
        }
        goto LAB_c04832ac;
      }
    }
    else {
      uVar8 = param_1 + uVar11;
      if (!CARRY4(param_1,uVar11)) {
        puVar10 = _DAT_c084251c + -3;
LAB_c048324a:
        uVar13 = *puVar10;
        bVar16 = param_4 < uVar8;
        uVar4 = param_4;
        if (!bVar16) {
          uVar4 = uVar13;
        }
        bVar15 = uVar4 == uVar8;
        bVar17 = uVar8 < uVar13;
        uVar4 = param_4;
        if ((!bVar16 && !bVar17) && !bVar15) {
          uVar4 = 1;
        }
        if ((bVar16 || bVar17) || bVar15) {
          uVar4 = 0;
        }
        if ((!bVar16 && !bVar17) && !bVar15) {
          uVar14 = 0;
          uVar5 = _DAT_c0842534;
          do {
            bVar16 = uVar5 + uVar11 < uVar13;
            if (bVar16) {
              uVar5 = uVar13 - uVar11;
            }
            if (bVar16) {
              uVar14 = uVar4;
            }
            uVar11 = puVar10[1] + uVar12 & uVar2;
            uVar8 = param_1 + uVar11;
            if (CARRY4(param_1,uVar11)) {
              if (uVar14 != 0) {
                _DAT_c0842534 = uVar5;
              }
              goto LAB_c04832c2;
            }
            puVar9 = (undefined4 *)puVar10[6];
            if (puVar9 == &DAT_c0818c70) break;
            uVar13 = puVar9[-6];
            puVar10 = puVar9 + -6;
            bVar16 = param_4 <= uVar8;
            if (uVar8 <= param_4) {
              bVar16 = uVar8 <= uVar13;
            }
          } while (!bVar16);
          if (uVar14 != 0) {
            _DAT_c0842534 = uVar5;
          }
        }
LAB_c04832ac:
        if (param_3 <= uVar11 && uVar8 <= param_4) {
          _DAT_c0842520 = param_3;
          _DAT_c0842538 = param_2;
          *puVar3 = uVar11;
          puVar3[1] = uVar8;
          puVar3[2] = 0;
          __insert_vmap_area();
          _DAT_c084251c = puVar3 + 3;
          if ((((uVar12 & *puVar3) == 0) && (param_3 <= *puVar3)) && (puVar3[1] <= param_4)) {
            return puVar3;
          }
          goto LAB_c04831d8;
        }
      }
    }
LAB_c04832c2:
    if (iVar6 != 0) break;
    uStack_30 = 0xffffffff;
    aiStack_2c[0] = iVar6;
    _DAT_c0842520 = param_3;
    _DAT_c0842538 = param_2;
    __purge_vmap_area_lazy(&uStack_30,aiStack_2c,1,0);
    iVar6 = 1;
  } while( true );
  _DAT_c0842520 = param_3;
  _DAT_c0842538 = param_2;
  if ((param_5 & 0x400000) == 0) goto LAB_c04832e4;
  aiStack_2c[0] = 0;
  blocking_notifier_call_chain(&DAT_c0818c78,0,aiStack_2c);
  if (aiStack_2c[0] == 0) {
LAB_c04832e4:
    iVar6 = __printk_ratelimit("alloc_vmap_area");
    if (iVar6 != 0) {
      printk(&DAT_c0754488,param_1);
    }
    kfree(puVar3);
    return (uint *)0xfffffff0;
  }
  goto LAB_c0483216;
}
