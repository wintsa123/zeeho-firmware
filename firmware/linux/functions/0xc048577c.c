// 功能：扩容 expandable memblock 区域数组：若请求的 new_array_size 超过可扩展上限返回 -ENOMEM；检查是否可用 slab/vmalloc 或从 memblock 自身分配，分配新数组、拷贝旧 regions 并释放旧数组，返回错误码。
// 名称：memblock_double_array
// 地址：0xc048577c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 memblock_double_array(undefined4 *param_1,uint param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  size_t __n;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  void *pvStack_38;

  iVar2 = slab_is_available();
  if (_DAT_c0842568 == 0) {
    return 0xffffffff;
  }
  __n = param_1[1] * 0xc;
  iVar6 = param_1[1] * 0x18;
  uVar7 = iVar6 + 0xfffU & 0xfffff000;
  if (param_1 == &DAT_c0818e58) {
    if (iVar2 == 0) {
      piVar9 = (int *)0xc0842564;
      uVar8 = memblock_find_in_range(0,DAT_c0818e54,uVar7,0x1000);
      if (uVar8 != 0) goto LAB_c048585e;
    }
    else {
      pvStack_38 = (void *)__kmalloc(iVar6,0x24000c0);
      if ((pvStack_38 != (void *)0x0) && (uVar8 = (int)pvStack_38 + 0x81000000, uVar8 != 0)) {
        piVar9 = (int *)0xc0842564;
        goto LAB_c04857f0;
      }
    }
    pcVar5 = "memory";
LAB_c0485916:
    printk(&DAT_c07546d4,pcVar5,param_1[1],param_1[1] << 1);
    uVar4 = 0xffffffff;
  }
  else {
    if (iVar2 == 0) {
      if (param_1 == &DAT_c0818e68) {
        uVar8 = memblock_find_in_range(param_2 + param_3,DAT_c0818e54,uVar7,0x1000);
        if (uVar8 == 0 && param_3 != 0) {
          uVar8 = DAT_c0818e54;
          if (param_2 <= DAT_c0818e54) {
            uVar8 = param_2;
          }
          uVar8 = memblock_find_in_range(0,uVar8,uVar7,0x1000);
        }
        piVar9 = (int *)&DAT_c0842560;
        if (uVar8 == 0) goto LAB_c048590e;
      }
      else {
        piVar9 = (int *)&DAT_c0842560;
        uVar8 = memblock_find_in_range(0,DAT_c0818e54,uVar7,0x1000);
        if (uVar8 == 0) goto LAB_c04859a4;
      }
LAB_c048585e:
      pvStack_38 = (void *)(uVar8 + 0x7f000000);
    }
    else {
      pvStack_38 = (void *)__kmalloc(iVar6,0x24000c0);
      if ((pvStack_38 == (void *)0x0) || (uVar8 = (int)pvStack_38 + 0x81000000, uVar8 == 0)) {
        if (param_1 == &DAT_c0818e68) {
LAB_c048590e:
          pcVar5 = "reserved";
        }
        else {
LAB_c04859a4:
          pcVar5 = "unknown";
        }
        goto LAB_c0485916;
      }
      piVar9 = (int *)&DAT_c0842560;
    }
LAB_c04857f0:
    if (_DAT_c0842558 != 0) {
      if (param_1 == &DAT_c0818e58) {
        pcVar5 = "memory";
      }
      else {
        pcVar5 = "reserved";
        if (param_1 != &DAT_c0818e68) {
          pcVar5 = "unknown";
        }
      }
      printk(&DAT_c0754718,pcVar5,param_1[1] << 1,0,uVar8,0,(iVar6 - 1U) + uVar8,
             ((iVar6 != 0) - 1) + (uint)CARRY4(iVar6 - 1U,uVar8));
    }
    mmiocpy(pvStack_38,(void *)param_1[3],__n);
    iVar6 = param_1[1];
    if (__n != 0) {
      __memzero((void *)(iVar6 * 0xc + (int)pvStack_38),__n);
      iVar6 = param_1[1];
    }
    param_1[1] = iVar6 << 1;
    puVar3 = (undefined1 *)param_1[3];
    param_1[3] = pvStack_38;
    if (*piVar9 == 0) {
      if (puVar3 != &DAT_c084256c && puVar3 != &DAT_c0842b6c) {
        memblock_free(puVar3 + -0x7f000000,__n + 0xfff & 0xfffff000);
      }
    }
    else {
      kfree();
    }
    if ((iVar2 == 0) && (iVar6 = memblock_reserve(uVar8,uVar7), iVar6 != 0)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc048588c);
      (*pcVar1)();
    }
    uVar4 = 0;
    *piVar9 = iVar2;
  }
  return uVar4;
}
