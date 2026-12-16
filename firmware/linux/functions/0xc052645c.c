// 功能：添加 partition。
// 名称：add_partition
// 地址：0xc052645c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
add_partition(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
             undefined4 param_6,uint param_7,void *param_8)

{
  undefined4 *puVar1;
  void *pvVar2;
  size_t sVar3;
  undefined4 *puVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined *puVar5;
  int extraout_r1_03;
  int extraout_r1_04;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  char *__s;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 auStack_2c [2];

  auStack_2c[0] = 0;
  puVar1 = (undefined4 *)disk_expand_part_tbl();
  if (puVar1 != (undefined4 *)0x0) {
    return puVar1;
  }
  iVar6 = *(int *)(param_1 + 0x38);
  if ((*(int *)(iVar6 + (param_2 + 4) * 4) != 0) ||
     (puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0), puVar1 == (undefined4 *)0x0)
     ) {
    return (undefined4 *)0xfffffff0;
  }
  iVar11 = *(int *)(param_1 + 0x20c);
  puVar1[4] = 0;
  puVar10 = puVar1 + 10;
  *puVar1 = param_3;
  puVar1[1] = param_4;
  uVar8 = *(uint *)(iVar11 + 0x310);
  if (*(uint *)(iVar11 + 0x310) < *(uint *)(iVar11 + 0x31c)) {
    uVar8 = *(uint *)(iVar11 + 0x31c);
  }
  if (param_4 == 0) {
    __aeabi_uidivmod(param_3,uVar8 >> 9);
    iVar9 = extraout_r1;
  }
  else {
    __do_div64(param_3,param_4);
    iVar9 = extraout_r1_03;
  }
  __aeabi_uidivmod(uVar8 + *(int *)(iVar11 + 0x318) + iVar9 * -0x200,uVar8);
  puVar1[6] = extraout_r1_00;
  puVar1[7] = extraout_r1_00 >> 0x1f;
  iVar9 = 0;
  if (*(int *)(iVar11 + 0x324) != 0) {
    uVar8 = *(uint *)(iVar11 + 0x330) >> 9;
    iVar9 = 0;
    if (uVar8 != 0) {
      uVar12 = *(uint *)(iVar11 + 0x334);
      if (param_4 == 0) {
        __aeabi_uidivmod(param_3,uVar8);
        iVar11 = extraout_r1_01;
      }
      else {
        __do_div64(param_3,param_4);
        iVar11 = extraout_r1_04;
      }
      __aeabi_uidivmod((uVar8 + (uVar12 >> 9)) - iVar11,uVar8);
      iVar9 = extraout_r1_02 << 9;
    }
  }
  uVar7 = *(undefined4 *)(param_1 + 0x1a4);
  puVar1[8] = iVar9;
  puVar1[0x59] = uVar7;
  puVar1[0x5a] = param_2;
  puVar1[2] = param_5;
  puVar1[3] = param_6;
  if (param_8 != (void *)0x0) {
    pvVar2 = (void *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
    if (pvVar2 == (void *)0x0) {
      puVar4 = (undefined4 *)&DAT_fffffff4;
      goto LAB_c052660a;
    }
    pvVar2 = mmiocpy(pvVar2,param_8,0x65);
    puVar1[0x5b] = pvVar2;
  }
  __s = *(char **)(param_1 + 0x94);
  if (__s == (char *)0x0) {
    __s = *(char **)(param_1 + 0x70);
  }
  sVar3 = strlen(__s);
  if ((byte)__s[sVar3 - 1] - 0x30 < 10) {
    puVar5 = &UNK_c0760f78;
  }
  else {
    puVar5 = &DAT_c07578c4;
  }
  dev_set_name(puVar10,puVar5,__s,param_2);
  device_initialize(puVar10);
  puVar1[0x16] = &DAT_c081ca2c;
  puVar1[0x52] = &DAT_c081c8b4;
  puVar1[10] = param_1 + 0x68;
  puVar4 = (undefined4 *)blk_alloc_devt(puVar1,auStack_2c);
  if (puVar4 != (undefined4 *)0x0) {
    kfree(puVar1[0x5b]);
LAB_c052660a:
    kfree(puVar1);
    return puVar4;
  }
  puVar1[0x4a] = auStack_2c[0];
  *(byte *)(puVar1 + 0x14) = *(byte *)(puVar1 + 0x14) | 0x10;
  puVar4 = (undefined4 *)device_add(puVar10);
  if (puVar4 == (undefined4 *)0x0) {
    iVar11 = kobject_create_and_add("holders",puVar1 + 0xc);
    puVar1[0x58] = iVar11;
    if (iVar11 == 0) {
      puVar4 = (undefined4 *)&DAT_fffffff4;
      uVar7 = 0;
    }
    else {
      *(byte *)(puVar1 + 0x14) = *(byte *)(puVar1 + 0x14) & 0xef;
      if ((param_7 & 2) == 0) {
        iVar11 = percpu_ref_init(puVar1 + 0x69,0xc05262a9,0,0x24000c0);
        if (iVar11 == 0) {
LAB_c05266a2:
          *(undefined4 **)(iVar6 + (param_2 + 4) * 4) = puVar1;
          if ((int)((uint)*(byte *)(param_1 + 0x90) << 0x1b) < 0) {
            return puVar1;
          }
          kobject_uevent(puVar1 + 0xc,(*(byte *)(param_1 + 0x90) & 0x1f) >> 4);
          return puVar1;
        }
        uVar7 = puVar1[0x58];
        puVar4 = (undefined4 *)&DAT_fffffff4;
      }
      else {
        puVar4 = (undefined4 *)device_create_file(puVar10,&DAT_c081ca44);
        if (puVar4 == (undefined4 *)0x0) {
          iVar11 = percpu_ref_init(puVar1 + 0x69,0xc05262a9,0,0x24000c0);
          if (iVar11 == 0) goto LAB_c05266a2;
          device_remove_file(puVar10,&DAT_c081ca44);
          uVar7 = puVar1[0x58];
          puVar4 = (undefined4 *)&DAT_fffffff4;
        }
        else {
          uVar7 = puVar1[0x58];
        }
      }
    }
    kobject_put(uVar7);
    device_del(puVar10);
  }
  put_device(puVar10);
  blk_free_devt(auStack_2c[0]);
  return puVar4;
}
