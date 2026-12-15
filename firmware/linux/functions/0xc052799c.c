// 功能：检查 partition。
// 名称：check_partition
// 地址：0xc052799c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * check_partition(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  size_t sVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  char *param3;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (*(int *)(param_1 + 0x214) << 0x19 < 0) {
    iVar2 = 0x8000;
    iVar8 = 0x100;
  }
  else {
    iVar8 = *(int *)(param_1 + 8);
    iVar2 = iVar8 << 7;
  }
  iVar2 = vzalloc(iVar2);
  puVar1[9] = iVar2;
  puVar7 = (undefined4 *)0x0;
  if (iVar2 == 0) goto LAB_c0527aa6;
  puVar1[0xb] = iVar8;
  puVar3 = (undefined1 *)__get_free_pages(0x24000c0,0);
  puVar1[0xd] = puVar3;
  puVar7 = (undefined4 *)0x0;
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0;
    param3 = (char *)(puVar1 + 1);
    *puVar1 = param_2;
    disk_name(param_1,0,param3);
    snprintf((char *)puVar1[0xd],0x1000," %s:",param3);
    sVar4 = strlen(param3);
    pcVar6 = efi_partition + 1;
    iVar2 = 0;
    puVar7 = (undefined4 *)0x0;
    if (*(byte *)((int)puVar1 + sVar4 + 3) - 0x30 < 10) {
      *(undefined2 *)(puVar1 + 1) = 0x70;
    }
    while (pcVar6 != (code *)0x0) {
      while( true ) {
        iVar2 = iVar2 + 1;
        if ((puVar1[0xb] & 0x1ffffff) != 0) {
          __memzero(puVar1[9]);
        }
        puVar5 = (undefined4 *)(*pcVar6)(puVar1);
        if ((int)puVar5 < 0) break;
        if (puVar5 != (undefined4 *)0x0) {
          printk(&DAT_c076109c,puVar1[0xd]);
          free_pages(puVar1[0xd],0);
          return puVar1;
        }
        pcVar6 = *(code **)(&UNK_c06e3d78 + iVar2 * 4);
        if (pcVar6 == (code *)0x0) goto LAB_c0527a62;
      }
      puVar7 = puVar5;
      pcVar6 = *(code **)(&UNK_c06e3d78 + iVar2 * 4);
    }
LAB_c0527a62:
    if (*(char *)(puVar1 + 0xc) == '\0') {
      if (puVar7 == (undefined4 *)0x0) {
        free_pages(puVar1[0xd],0);
        goto LAB_c0527aa0;
      }
    }
    else {
      puVar7 = (undefined4 *)&DAT_ffffffe4;
    }
    strlcat(puVar1[0xd]," unable to read partition table\n",0x1000);
    printk(&DAT_c076109c,puVar1[0xd]);
    free_pages(puVar1[0xd],0);
  }
LAB_c0527aa0:
  vfree(puVar1[9]);
LAB_c0527aa6:
  kfree(puVar1);
  return puVar7;
}
