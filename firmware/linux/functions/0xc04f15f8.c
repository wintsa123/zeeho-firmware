// 功能：为 chunkId 在对象 tnode 树中建立路径：需要时扩充树高并分配新 tnode，返回叶子节点；若传入已有 tnode 则替换该槽并释放旧 tnode 存储。
// 名称：yaffs_add_find_tnode_0
// 地址：0xc04f15f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * yaffs_add_find_tnode_0(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *__dest;
  uint uVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;

  uVar5 = *(uint *)(param_2 + 0x18);
  bVar8 = 7 < uVar5;
  if (uVar5 < 9) {
    bVar8 = 0xfffffff < param_3;
  }
  if (bVar8) {
LAB_c04f1662:
    __dest = (undefined4 *)0x0;
  }
  else {
    uVar2 = param_3 >> 4;
    uVar4 = 0;
    if (uVar2 == 0) {
LAB_c04f1628:
      __dest = *(undefined4 **)(param_2 + 0x1c);
      if (0 < (int)uVar5) {
        if (__dest == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
LAB_c04f1630:
        iVar6 = uVar5 - 1;
        uVar5 = iVar6 * 3 + 4;
        do {
          do {
            uVar4 = uVar5 & 0xff;
            uVar5 = uVar5 - 3;
            uVar4 = param_3 >> uVar4 & 7;
            if (iVar6 == 0) {
              if (param_4 == (undefined4 *)0x0) {
                param_4 = (undefined4 *)__dest[uVar4];
                if (param_4 == (undefined4 *)0x0) {
                  puVar1 = (undefined4 *)yaffs_get_tnode(param_1);
                  __dest[uVar4] = puVar1;
                  if (puVar1 != (undefined4 *)0x0) {
                    return puVar1;
                  }
                  goto LAB_c04f1662;
                }
              }
              else {
                if (__dest[uVar4] != 0) {
                  yaffs_free_raw_tnode(param_1);
                  *(undefined4 *)(param_1 + 0x138) = 0;
                  *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
                }
                __dest[uVar4] = param_4;
              }
              return param_4;
            }
            piVar7 = __dest + uVar4;
            __dest = (undefined4 *)__dest[uVar4];
            iVar6 = iVar6 + -1;
          } while (__dest != (undefined4 *)0x0);
          __dest = (undefined4 *)yaffs_get_tnode(param_1);
          *piVar7 = (int)__dest;
        } while (__dest != (undefined4 *)0x0);
        goto LAB_c04f1662;
      }
    }
    else {
      do {
        uVar3 = uVar4;
        uVar2 = uVar2 >> 3;
        uVar4 = uVar3 + 1;
      } while (uVar2 != 0);
      uVar2 = uVar5;
      if ((int)uVar4 <= (int)uVar5) goto LAB_c04f1628;
      do {
        __dest = (undefined4 *)yaffs_get_tnode(param_1);
        if (__dest == (undefined4 *)0x0) {
          if (DAT_c081a3c0 << 1 < 0) {
            printk(&DAT_c075b8d8);
            return (undefined4 *)0x0;
          }
          goto LAB_c04f1662;
        }
        bVar8 = uVar2 != uVar3;
        *__dest = *(undefined4 *)(param_2 + 0x1c);
        *(undefined4 **)(param_2 + 0x1c) = __dest;
        uVar5 = *(int *)(param_2 + 0x18) + 1;
        *(uint *)(param_2 + 0x18) = uVar5;
        uVar2 = uVar2 + 1;
      } while (bVar8);
      if (0 < (int)uVar5) goto LAB_c04f1630;
    }
    if (param_4 != (undefined4 *)0x0) {
      mmiocpy(__dest,param_4,(*(uint *)(param_1 + 0xcc) & 0xfffffff) << 1);
      yaffs_free_raw_tnode(param_1,param_4);
      *(undefined4 *)(param_1 + 0x138) = 0;
      *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
      return __dest;
    }
  }
  return __dest;
}
