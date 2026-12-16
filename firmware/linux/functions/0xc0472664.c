// 功能：创建 shmem 符号链接：短目标存入 inode 内联区，长目标分配页保存并标脏。
// 名称：shmem_symlink
// 地址：0xc0472664
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int shmem_symlink(int param_1,int param_2,char *param_3)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  byte in_Q;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint *apuStack_24 [2];

  sVar2 = strlen(param_3);
  uVar5 = sVar2 + 1;
  if (uVar5 < 0x1001) {
    iVar3 = shmem_get_inode(*(undefined4 *)(param_1 + 0x1c),param_1,0xa1ff,0,0x200000);
    if (iVar3 == 0) {
      iVar3 = -0x1c;
    }
    else {
      *(size_t *)(iVar3 + 0x30) = sVar2;
      *(undefined4 *)(iVar3 + 0x34) = 0;
      if (uVar5 < 0x81) {
        iVar4 = kmemdup(param_3,uVar5,0x24000c0);
        *(int *)(iVar3 + 0x110) = iVar4;
        if (iVar4 == 0) {
          iput(iVar3);
          return -0xc;
        }
        *(undefined **)(iVar3 + 0x18) = &DAT_c06d19c0;
      }
      else {
        inode_nohighmem();
        iVar4 = shmem_getpage_gfp_constprop_0
                          (iVar3,0,apuStack_24,4,*(undefined4 *)(*(int *)(iVar3 + 0x20) + 0x34),0);
        if (iVar4 != 0) {
          iput(iVar3);
          return iVar4;
        }
        cVar9 = SBORROW4((int)apuStack_24[0],_DAT_c08424f8);
        iVar4 = (int)apuStack_24[0] - _DAT_c08424f8 >> 5;
        cVar6 = (iVar4 * 0x800 & 0x80000000U) != 0;
        iVar4 = iVar4 * 0x1000;
        cVar7 = iVar4 < 0;
        cVar8 = iVar4 == 0;
        *(undefined **)(*(int *)(iVar3 + 0x20) + 0x2c) = &DAT_c06d1780;
        *(undefined **)(iVar3 + 0x18) = &DAT_c06d1a40;
        mmiocpy((void *)(iVar4 + 0x7f000000),param_3,uVar5);
        disableIRQinterrupts();
        *apuStack_24[0] = *apuStack_24[0] | 8;
        set_page_dirty(apuStack_24[0],
                       (uint)(byte)(cVar7 << 4 | cVar8 << 3 | cVar6 << 2 | cVar9 << 1 | in_Q) <<
                       0x1b);
        unlock_page(apuStack_24[0]);
        if ((int)(apuStack_24[0][5] << 0x1f) < 0) {
          apuStack_24[0] = (uint *)(apuStack_24[0][5] - 1);
        }
        apuStack_24[0] = apuStack_24[0] + 4;
        HintPreloadData(apuStack_24[0]);
        do {
          ExclusiveAccess(apuStack_24[0]);
          uVar5 = *apuStack_24[0];
          bVar1 = (bool)hasExclusiveAccess(apuStack_24[0]);
        } while (!bVar1);
        *apuStack_24[0] = uVar5 - 1;
        if (uVar5 - 1 == 0) {
          __put_page();
        }
      }
      uVar5 = *(uint *)(param_1 + 0x30);
      *(uint *)(param_1 + 0x30) = uVar5 + 0x14;
      *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uint)(0xffffffeb < uVar5);
      current_time(&uStack_30,param_1);
      *(undefined4 *)(param_1 + 0x40) = uStack_30;
      *(undefined4 *)(param_1 + 0x44) = uStack_2c;
      *(undefined4 *)(param_1 + 0x48) = uStack_30;
      *(undefined4 *)(param_1 + 0x4c) = uStack_2c;
      d_instantiate(param_2,iVar3);
      iVar3 = 0;
      if (param_2 != 0) {
        iVar3 = 0;
        lockref_get(param_2 + 0x54);
      }
    }
  }
  else {
    iVar3 = -0x24;
  }
  return iVar3;
}
