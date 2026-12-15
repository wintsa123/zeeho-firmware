// 功能：shmem 写结束处理：更新 i_size、清零写入范围外的尾部、flush dcache、标脏并解锁页。
// 名称：shmem_write_end
// 地址：0xc047055c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint shmem_write_end(undefined4 param_1,int *param_2,uint param_3,int param_4,undefined4 param_5,
                    uint param_6,uint *param_7)

{
  bool bVar1;
  int extraout_r1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  byte in_Q;
  undefined1 auStack_98 [128];

  iVar6 = *param_2;
  uVar4 = param_3 + param_6;
  param_4 = param_4 + (uint)CARRY4(param_3,param_6);
  uVar2 = *(uint *)(iVar6 + 0x30);
  iVar3 = *(int *)(iVar6 + 0x34);
  if ((int)((iVar3 - param_4) - (uint)(uVar2 < uVar4)) < 0 !=
      (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)(uVar2 < uVar4)))) {
    *(uint *)(iVar6 + 0x30) = uVar4;
    *(int *)(iVar6 + 0x34) = param_4;
  }
  if ((int)(param_7[5] << 0x1f) < 0) {
    puVar5 = (uint *)(param_7[5] - 1);
  }
  else {
    puVar5 = param_7;
  }
  iVar3 = *puVar5 << 0x1c;
  if (-1 < iVar3) {
    if ((int)(param_7[5] << 0x1f) < 0) {
      puVar5 = (uint *)(param_7[5] - 1);
    }
    else {
      puVar5 = param_7;
    }
    cVar9 = 0xfff < param_6;
    cVar10 = SBORROW4(param_6,0x1000);
    cVar7 = (int)(param_6 - 0x1000) < 0;
    cVar8 = param_6 == 0x1000;
    if (!(bool)cVar9) {
      uVar2 = param_6 + (param_3 & 0xfff);
      iVar3 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
      *(int *)(iVar3 + 0x468) = *(int *)(iVar3 + 0x468) + 1;
      iVar3 = ((int)param_7 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
      if (((param_3 & 0xfff) == 0) || (__memzero(iVar3), uVar2 < 0x1000)) {
        __memzero(iVar3 + uVar2,0x1000 - uVar2);
      }
      iVar3 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
      *(int *)(iVar3 + 0x468) = *(int *)(iVar3 + 0x468) + -1;
      iVar3 = *(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x468);
      cVar8 = iVar3 == 0;
      cVar9 = '\x01';
      cVar10 = '\0';
      cVar7 = '\0';
      if (iVar3 < 0) {
        cVar8 = '\0';
        cVar7 = '\0';
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      flush_dcache_page(param_7);
      iVar3 = extraout_r1;
    }
    uVar2 = (uint)(byte)(cVar7 << 4 | cVar8 << 3 | cVar9 << 2 | cVar10 << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    *puVar5 = *puVar5 | 8;
  }
  set_page_dirty(param_7,iVar3,uVar2);
  unlock_page(param_7);
  if ((int)(param_7[5] << 0x1f) < 0) {
    param_7 = (uint *)(param_7[5] - 1);
  }
  puVar5 = param_7 + 4;
  HintPreloadData(puVar5);
  do {
    ExclusiveAccess(puVar5);
    uVar2 = *puVar5;
    bVar1 = (bool)hasExclusiveAccess(puVar5);
  } while (!bVar1);
  *puVar5 = uVar2 - 1;
  if (uVar2 - 1 == 0) {
    __put_page(param_7);
    return param_6;
  }
  return param_6;
}
