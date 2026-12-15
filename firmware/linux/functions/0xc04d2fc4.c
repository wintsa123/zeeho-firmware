// 功能：读取 indexes。
// 名称：read_indexes
// 地址：0xc04d2fc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 read_indexes(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;

  iVar1 = kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
  if (iVar1 == 0) {
    printk(&DAT_c07585ac);
    uVar2 = 0xfffffff4;
    iVar7 = -1;
  }
  else {
    uVar6 = 0;
    iVar7 = 0;
    for (; uVar2 = uVar6, param_2 != 0; param_2 = param_2 - iVar5) {
      iVar5 = param_2;
      if (0x3ff < param_2) {
        iVar5 = 0x400;
      }
      uVar2 = squashfs_read_metadata(param_1,iVar1,param_3,param_4,iVar5 << 2);
      if ((int)uVar2 < 0) {
        iVar7 = (int)uVar2 >> 0x1f;
        printk(&DAT_c07585ec,iVar1,*param_3,param_3[1],*param_4);
        break;
      }
      if (0 < param_2) {
        puVar3 = (uint *)(iVar1 + -4);
        iVar4 = 0;
        do {
          puVar3 = puVar3 + 1;
          uVar2 = *puVar3;
          iVar4 = iVar4 + 1;
          if (uVar2 >> 0x19 != 0) {
            uVar2 = 0xfffffffb;
            iVar7 = -1;
            goto LAB_c04d3042;
          }
          bVar8 = CARRY4(uVar6,uVar2 & 0xfeffffff);
          uVar6 = uVar6 + (uVar2 & 0xfeffffff);
          iVar7 = iVar7 + ((int)uVar2 >> 0x1f) + (uint)bVar8;
        } while (iVar4 < iVar5);
      }
    }
LAB_c04d3042:
    kfree(iVar1);
  }
  return CONCAT44(iVar7,uVar2);
}
