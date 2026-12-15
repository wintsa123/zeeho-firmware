// 功能：为 GPU 分配页数组或连续物理页，逐页标记页描述符、设置全局映射缓存属性并刷新缓存。
// 名称：_DefaultAlloc
// 地址：0xc056f980
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _DefaultAlloc(undefined4 *param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  int *piVar10;
  undefined4 uVar11;
  int iStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  uint uStack_74;
  undefined4 *puStack_70;
  uint uStack_6c;
  undefined1 auStack_68 [20];
  uint uStack_54;

  piVar10 = (int *)param_1[0xb];
  uStack_74 = param_4 & 1;
  puStack_70 = param_1;
  si_meminfo(auStack_68);
  if ((-1 < (int)(param_4 << 0x1b)) || ((param_3 <= uStack_54 && (0xc7ff < uStack_54 - param_3)))) {
    if (uStack_74 == 0) {
      if (param_3 <= DAT_c08008e4) {
        puVar4 = (undefined4 *)__kmalloc(param_3 << 2,0x24002c0);
        if ((puVar4 != (undefined4 *)0x0) ||
           (puVar4 = (undefined4 *)vmalloc(param_3 << 2), puVar4 != (undefined4 *)0x0)) {
          if (param_3 != 0) {
            piVar7 = puVar4 + -1;
            uVar6 = 0;
LAB_c056fb46:
            iVar3 = __alloc_pages_nodemask(0x24002c2,0,&DAT_c0834478);
            if (iVar3 != 0) goto LAB_c056fb3c;
            if (uVar6 != 0) {
              puVar8 = puVar4;
              do {
                puVar9 = puVar8 + 1;
                __free_pages(*puVar8,0);
                puVar8 = puVar9;
              } while (puVar4 + uVar6 != puVar9);
            }
            if ((undefined4 *)0xff7fffff < puVar4 ||
                puVar4 < (undefined4 *)(_DAT_c0842508 + 0x800000U & 0xff800000)) {
              kfree(puVar4);
              *(undefined4 *)(param_2 + 4) = 0;
              return 0xfffffffd;
            }
            vfree(puVar4);
            goto LAB_c056fbac;
          }
LAB_c056fba0:
          *(undefined4 **)(param_2 + 4) = puVar4;
          goto joined_r0xc056fa08;
        }
      }
LAB_c056fbac:
      *(undefined4 *)(param_2 + 4) = 0;
    }
    else {
      uVar6 = 0x20 - LZCOUNT(param_3 * 0x1000 - 1 >> 0xc);
      if (uVar6 < 0xb) {
        iVar1 = alloc_pages_exact(param_3 * 0x1000,0x24012c0);
        iVar3 = _DAT_c08424f8;
        if (iVar1 == 0) {
          *(undefined4 *)(param_2 + 4) = 0;
          *(undefined4 *)(param_2 + 0x18) = 1;
        }
        else {
          *(undefined4 *)(param_2 + 0x18) = 1;
          puVar4 = (undefined4 *)(iVar3 + (iVar1 + 0x40000000U >> 0xc) * 0x20);
          *(undefined4 **)(param_2 + 4) = puVar4;
          if (puVar4 != (undefined4 *)0x0) goto joined_r0xc056fa08;
        }
        puVar4 = (undefined4 *)__alloc_pages_nodemask(0x24002c2,uVar6,&DAT_c0834478,0);
        *(undefined4 **)(param_2 + 4) = puVar4;
        *(undefined4 *)(param_2 + 0x18) = 0;
        if (puVar4 != (undefined4 *)0x0) {
joined_r0xc056fa08:
          if (param_3 != 0) {
            uStack_6c = (uint)&iStack_88 & 0xffffe000;
            uVar6 = 0;
            while( true ) {
              if (uStack_74 == 0) {
                puVar5 = (uint *)puVar4[uVar6];
              }
              else {
                puVar5 = (uint *)(_DAT_c08424f8 +
                                 (uVar6 + ((int)puVar4 - _DAT_c08424f8 >> 5)) * 0x20);
              }
              disableIRQinterrupts();
              *puVar5 = *puVar5 | 0x400;
              if (((int)puVar5 - _DAT_c08424f8 >> 5 & 0xfffffU) == 0) {
                flush_dcache_page(puVar5,4,0);
                piVar10[1] = piVar10[1] + 0x1000;
              }
              else {
                uVar11 = *puStack_70;
                uVar2 = __task_pid_nr_ns(*(undefined4 *)(uStack_6c + 0xc));
                uStack_7c = 0x1000;
                uStack_84 = 0;
                iStack_88 = ((int)puVar5 - _DAT_c08424f8 >> 5) * 0x1000;
                iStack_80 = iStack_88 + 0x7f000000;
                gckOS_CacheFlush(uVar11,uVar2);
                *piVar10 = *piVar10 + 0x1000;
              }
              uVar6 = uVar6 + 1;
              if (param_3 == uVar6) break;
              puVar4 = *(undefined4 **)(param_2 + 4);
            }
          }
          return 0;
        }
      }
    }
  }
  return 0xfffffffd;
LAB_c056fb3c:
  piVar7 = piVar7 + 1;
  *piVar7 = iVar3;
  uVar6 = uVar6 + 1;
  if (param_3 == uVar6) goto LAB_c056fba0;
  goto LAB_c056fb46;
}
