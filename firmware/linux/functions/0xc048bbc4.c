// 功能：复制待迁移页的内容与元数据：copy_page 拷贝数据，迁移 address_space、索引、页标志、mapcount/refcount 及私有/swap 信息，并清理旧页状态
// 名称：migrate_page_copy
// 地址：0xc048bbc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void migrate_page_copy(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint in_cpsr;
  undefined4 uStack_18;

  uVar3 = (uint)&uStack_18 & 0xffffe000;
  iVar1 = *(int *)(uVar3 + 0xc);
  *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + 1;
  iVar1 = (int)param_2 - _DAT_c08424f8;
  iVar4 = *(int *)(uVar3 + 0xc);
  *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + 1;
  uStack_18 = param_4;
  copy_page(((int)param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,
            (iVar1 >> 5) * 0x1000 + 0x7f000000);
  uVar3 = (uint)&uStack_18 & 0xffffe000;
  iVar1 = *(int *)(uVar3 + 0xc);
  *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + -1;
  if (*(int *)(*(int *)(uVar3 + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  uVar3 = (uint)&uStack_18 & 0xffffe000;
  iVar1 = *(int *)(uVar3 + 0xc);
  *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + -1;
  if (*(int *)(*(int *)(uVar3 + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  if ((int)(*param_2 << 0x1e) < 0) {
    disableIRQinterrupts();
    *param_1 = *param_1 | 2;
    in_cpsr = in_cpsr & 0xffffff00;
  }
  if ((int)(param_2[5] << 0x1f) < 0) {
    puVar2 = (uint *)(param_2[5] - 1);
  }
  else {
    puVar2 = param_2;
  }
  if ((int)(*puVar2 << 0x1d) < 0) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar2 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar2 = param_1;
    }
    disableIRQinterrupts();
    *puVar2 = *puVar2 | 4;
    in_cpsr = in_cpsr & 0xffffff00;
  }
  if ((int)(param_2[5] << 0x1f) < 0) {
    puVar2 = (uint *)(param_2[5] - 1);
  }
  else {
    puVar2 = param_2;
  }
  if ((int)(*puVar2 << 0x1c) < 0) {
    disableIRQinterrupts();
    *param_1 = *param_1 | 8;
    in_cpsr = in_cpsr & 0xffffff00;
  }
  if ((int)(param_2[5] << 0x1f) < 0) {
    puVar2 = (uint *)(param_2[5] - 1);
  }
  else {
    puVar2 = param_2;
  }
  disableIRQinterrupts();
  uVar3 = *puVar2;
  *puVar2 = uVar3 & 0xffffffbf;
  if ((int)(uVar3 << 0x19) < 0) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar2 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar2 = param_1;
    }
    disableIRQinterrupts();
    *puVar2 = *puVar2 | 0x40;
    bVar7 = (in_cpsr >> 0x1b & 1) != 0;
    bVar5 = (in_cpsr >> 0x1c & 1) != 0;
  }
  else {
    if ((int)(param_2[5] << 0x1f) < 0) {
      puVar2 = (uint *)(param_2[5] - 1);
    }
    else {
      puVar2 = param_2;
    }
    disableIRQinterrupts();
    uVar3 = *puVar2;
    *puVar2 = uVar3 & 0xfff7ffff;
    bVar7 = (in_cpsr >> 0x1b & 1) != 0;
    bVar5 = (in_cpsr >> 0x1c & 1) != 0;
    if ((int)(uVar3 << 0xc) < 0) {
      if ((int)(param_1[5] << 0x1f) < 0) {
        puVar2 = (uint *)(param_1[5] - 1);
      }
      else {
        puVar2 = param_1;
      }
      disableIRQinterrupts();
      *puVar2 = *puVar2 | 0x80000;
      bVar7 = (in_cpsr >> 0x1b & 1) != 0;
      bVar5 = (in_cpsr >> 0x1c & 1) != 0;
    }
  }
  iVar1 = *param_2 << 0x17;
  if (iVar1 < 0) {
    disableIRQinterrupts();
    *param_1 = *param_1 | 0x100;
    bVar7 = (in_cpsr >> 0x1b & 1) != 0;
    bVar5 = (in_cpsr >> 0x1c & 1) != 0;
  }
  if ((int)(param_2[5] << 0x1f) < 0) {
    puVar2 = (uint *)(param_2[5] - 1);
  }
  else {
    puVar2 = param_2;
  }
  if ((int)(*puVar2 << 0xf) < 0) {
    uVar3 = param_1[5];
    iVar1 = uVar3 << 0x1f;
    if (iVar1 < 0) {
      puVar2 = (uint *)(uVar3 - 1);
    }
    else {
      puVar2 = param_1;
    }
    iVar1 = (uint)(byte)((iVar1 < 0) << 4 | (iVar1 == 0) << 3 | ((uVar3 & 2) != 0) << 2 | bVar5 << 1
                        | bVar7) << 0x1b;
    disableIRQinterrupts();
    *puVar2 = *puVar2 | 0x10000;
    bVar7 = (in_cpsr >> 0x1b & 1) != 0;
    bVar5 = (in_cpsr >> 0x1c & 1) != 0;
  }
  if ((int)(param_2[5] << 0x1f) < 0) {
    puVar2 = (uint *)(param_2[5] - 1);
  }
  else {
    puVar2 = param_2;
  }
  if ((int)(*puVar2 << 0x1b) < 0) {
    uVar3 = param_1[5];
    iVar1 = uVar3 << 0x1f;
    if (iVar1 < 0) {
      puVar2 = (uint *)(uVar3 - 1);
    }
    else {
      puVar2 = param_1;
    }
    iVar1 = (uint)(byte)((iVar1 < 0) << 4 | (iVar1 == 0) << 3 | ((uVar3 & 2) != 0) << 2 | bVar5 << 1
                        | bVar7) << 0x1b;
    disableIRQinterrupts();
    *puVar2 = *puVar2 | 0x10;
    bVar7 = (in_cpsr >> 0x1b & 1) != 0;
    bVar5 = (in_cpsr >> 0x1c & 1) != 0;
  }
  uVar3 = *param_2 & 0x10000;
  iVar4 = *param_2 << 0x10;
  bVar6 = iVar4 == 0;
  if (iVar4 < 0) {
    disableIRQinterrupts();
    *param_2 = *param_2 & 0xffff7fff;
    bVar7 = (in_cpsr >> 0x1b & 1) != 0;
    bVar5 = (in_cpsr >> 0x1c & 1) != 0;
    uVar3 = in_cpsr >> 0x1d & 1;
    bVar6 = (in_cpsr >> 0x1e & 1) != 0;
  }
  disableIRQinterrupts();
  *param_2 = *param_2 & 0xfffff7ff;
  param_2[7] = 0;
  if ((int)(*param_1 << 0x12) < 0) {
    end_page_writeback(param_1,iVar1,
                       (uint)(byte)((iVar4 < 0 && (int)in_cpsr < 0) << 4 | bVar6 << 3 |
                                    (uVar3 != 0) << 2 | bVar5 << 1 | bVar7) << 0x1b,uStack_18);
    return;
  }
  return;
}
