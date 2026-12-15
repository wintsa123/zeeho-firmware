// 功能：调整缓存的 per-CPU 参数：按新 limit/batch 分配 per-CPU 数组，替换旧缓存数据，逐 CPU 同步并释放旧数组与残留对象
// 名称：__do_tune_cpucache
// 地址：0xc048b4a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
__do_tune_cpucache(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puStack_28;
  undefined1 *puStack_24;

  puVar2 = (undefined4 *)__alloc_percpu((param_2 + 4) * 4,4);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = param_3;
    puVar2[1] = param_2;
    *puVar2 = 0;
    puVar2[3] = 0;
    puVar6 = (undefined4 *)*param_1;
    param_1[1] = param_3;
    param_1[2] = param_2;
    param_1[3] = param_4;
    *param_1 = puVar2;
    if (puVar6 != (undefined4 *)0x0) {
      disableIRQinterrupts();
      puStack_28 = (undefined1 *)&puStack_28;
      puStack_24 = (undefined1 *)&puStack_28;
      uVar4 = free_block_constprop_0(param_1,puVar6 + 4,*puVar6,&puStack_28);
      enableIRQinterrupts();
      slabs_destroy(uVar4,&puStack_28);
      free_percpu(puVar6);
    }
    puStack_28 = (undefined1 *)&puStack_28;
    puStack_24 = (undefined1 *)&puStack_28;
    if (DAT_c0800980 == 0) {
      if (param_1[3] == 0) {
        iVar5 = param_1[0x16];
        puVar2 = (undefined4 *)0x0;
        puStack_28 = (undefined1 *)&puStack_28;
        puStack_24 = (undefined1 *)&puStack_28;
joined_r0xc048b5ac:
        if (iVar5 == 0) {
          iVar3 = kmem_cache_alloc(_DAT_c08424ac,param_5);
          if (iVar3 == 0) {
            kfree();
            kfree(puVar2);
            return 0xfffffff4;
          }
          *(undefined4 *)(iVar3 + 0x28) = 0;
          *(undefined4 *)(iVar3 + 0x2c) = 0;
          *(int *)(iVar3 + 4) = iVar3;
          uVar1 = DAT_c080082c;
          *(undefined4 *)(iVar3 + 0x24) = 0;
          *(undefined4 *)(iVar3 + 0x1c) = 0;
          *(int *)(iVar3 + 8) = iVar3 + 8;
          *(int *)iVar3 = iVar3;
          *(int *)(iVar3 + 0x10) = iVar3 + 0x10;
          *(undefined4 *)(iVar3 + 0x34) = 0;
          *(undefined4 *)(iVar3 + 0x18) = 0;
          *(int *)(iVar3 + 0xc) = iVar3 + 8;
          *(uint *)(iVar3 + 0x30) = (uint)param_1 % 400 - 0x73a0;
          *(int *)(iVar3 + 0x14) = iVar3 + 0x10;
          iVar5 = __sw_hweight32(uVar1 & 1);
          param_1[0x16] = iVar3;
          *(int *)(iVar3 + 0x20) = iVar5 * param_1[1] + param_1[1] + param_1[8];
          disableIRQinterrupts();
          puVar6 = *(undefined4 **)(iVar3 + 0x28);
        }
        else {
          disableIRQinterrupts();
          iVar3 = __sw_hweight32(DAT_c080082c & 1);
          *(int *)(iVar5 + 0x20) = iVar3 * param_1[1] + param_1[1] + param_1[8];
          enableIRQinterrupts();
          iVar3 = param_1[0x16];
          disableIRQinterrupts();
          puVar6 = *(undefined4 **)(iVar3 + 0x28);
        }
        if (puVar6 == (undefined4 *)0x0) {
          *(undefined4 **)(iVar3 + 0x28) = puVar2;
          enableIRQinterrupts();
          slabs_destroy(param_1,&puStack_28);
        }
        else {
          uVar4 = free_block_constprop_0(param_1,puVar6 + 4,*puVar6,&puStack_28);
          **(undefined4 **)(iVar3 + 0x28) = 0;
          iVar5 = *(int *)(iVar3 + 0x28);
          *(undefined4 **)(iVar3 + 0x28) = puVar2;
          enableIRQinterrupts();
          slabs_destroy(uVar4,&puStack_28);
          if (iVar5 != 0) {
            synchronize_sched();
            kfree(iVar5);
            kfree(0);
            return 0;
          }
        }
        kfree(0);
        kfree(0);
        return 0;
      }
      iVar3 = param_1[1] * param_1[3];
      puStack_28 = (undefined1 *)&puStack_28;
      puStack_24 = (undefined1 *)&puStack_28;
      puVar2 = (undefined4 *)__kmalloc((iVar3 + 4) * 4,param_5);
      if (puVar2 != (undefined4 *)0x0) {
        iVar5 = param_1[0x16];
        *puVar2 = 0;
        puVar2[1] = iVar3;
        puVar2[2] = 0xbaadf00d;
        puVar2[3] = 0;
        goto joined_r0xc048b5ac;
      }
    }
    kfree(0);
    kfree(0);
  }
  return 0xfffffff4;
}
