// 功能：输出 regmap 所有可访问区间列表，逐区间格式化为 "start-end" 行并按用户长度截断。
// 名称：regmap_reg_ranges_read_file
// 地址：0xc05901fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint regmap_reg_ranges_read_file(int param_1,uint param_2,uint param_3,uint *param_4)

{
  char *pcVar1;
  size_t __n;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint *apuStack_58 [2];
  char *pcStack_50;
  int iStack_4c;
  char *pcStack_48;
  int *piStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;

  iVar6 = *(int *)(param_1 + 0x78);
  uStack_30 = 0;
  iStack_2c = 0;
  if (param_3 == 0 || (int)param_4[1] < 0) {
    return 0xffffffea;
  }
  uStack_3c = param_3;
  uStack_38 = param_2;
  iStack_4c = __kmalloc(param_3,0x24000c0);
  if (iStack_4c == 0) {
    return 0xfffffff4;
  }
  pcVar1 = (char *)kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
  if (pcVar1 == (char *)0x0) {
    kfree(iStack_4c);
    return 0xfffffff4;
  }
  if (*(int *)(iVar6 + 0x84) == 0) {
    iVar2 = snprintf((char *)0x0,0,"%x",*(uint *)(iVar6 + 0x9c));
    iVar5 = *(int *)(iVar6 + 0x30) * 2;
    *(int *)(iVar6 + 0x80) = iVar5;
    *(int *)(iVar6 + 0x7c) = iVar2;
    *(int *)(iVar6 + 0x84) = iVar5 + 3 + iVar2;
  }
  apuStack_58[0] = &uStack_30;
  iStack_34 = iVar6 + 0x90;
  regmap_debugfs_get_dump_start_part_0(iVar6,apuStack_58[0],*param_4,param_4[1]);
  uStack_30 = 0;
  iStack_2c = 0;
  mutex_lock(iVar6 + 0x90);
  piStack_44 = (int *)(iVar6 + 0x88);
  piVar7 = (int *)*piStack_44;
  if (piVar7 == piStack_44) {
    mutex_unlock(iStack_34);
    kfree(pcVar1);
    uVar8 = *(uint *)(((uint)apuStack_58 & 0xffffe000) + 8);
    iVar6 = (uStack_38 - uVar8) + -1;
    if (uStack_38 <= uVar8) {
      uVar8 = 0;
    }
    if (uVar8 == 0) {
      uVar8 = 0;
      goto LAB_c059037a;
    }
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    pcStack_48 = "%x-%x\n";
    pcStack_50 = pcVar1;
    do {
      apuStack_58[0] = (uint *)piVar7[5];
      __n = snprintf(pcStack_50,0x1000,pcStack_48,piVar7[4]);
      iVar6 = iStack_2c;
      uVar4 = uStack_30;
      uVar9 = param_4[1];
      uVar3 = __n + uVar8;
      if ((int)((iStack_2c - uVar9) - (uint)(uStack_30 < *param_4)) < 0 ==
          (SBORROW4(iStack_2c,uVar9) != SBORROW4(iStack_2c - uVar9,(uint)(uStack_30 < *param_4)))) {
        uStack_40 = uVar3;
        if (uStack_3c < uVar3) break;
        mmiocpy((void *)(iStack_4c + uVar8),pcStack_50,__n);
        uVar8 = uStack_40;
      }
      uStack_30 = uVar4 + __n;
      iStack_2c = iVar6 + ((int)__n >> 0x1f) + (uint)CARRY4(uVar4,__n);
      piVar7 = (int *)*piVar7;
    } while (piVar7 != piStack_44);
    pcVar1 = pcStack_50;
    mutex_unlock(iStack_34);
    kfree(pcVar1);
    uVar4 = *(uint *)(((uint)apuStack_58 & 0xffffe000) + 8);
    if (!CARRY4(uStack_38,uVar8) && uStack_38 + uVar8 <= uVar4) {
      uVar4 = 0;
    }
    iVar6 = 0;
    uVar3 = uVar8;
    if (uVar4 == 0) {
LAB_c059037a:
      uVar3 = arm_copy_to_user(uStack_38,iStack_4c,uVar8,iVar6);
    }
    if (uVar3 != 0) {
      uVar8 = 0xfffffff2;
      goto LAB_c059033a;
    }
  }
  uVar4 = *param_4;
  *param_4 = uVar4 + uVar8;
  param_4[1] = param_4[1] + (uint)CARRY4(uVar4,uVar8);
LAB_c059033a:
  kfree(iStack_4c);
  return uVar8;
}
