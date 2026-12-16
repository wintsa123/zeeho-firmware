// 功能：递归软删除文件数据：遍历 tnode 树，逐槽从 YAFFS1 位数组取出 chunk 地址、更新块位图与空闲计数并写回 0，深层递归后释放 tnode。
// 名称：yaffs_soft_del_worker
// 地址：0xc04f1490
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_soft_del_worker(int param_1,int param_2,int param_3,int param_4)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;

  if (param_2 == 0) {
    return 1;
  }
  iVar6 = *(int *)(param_1 + 8);
  if (param_3 == 0) {
    iVar4 = 0xf;
    do {
      while (iVar3 = yaffs_get_group_base(iVar6,param_2,iVar4), iVar3 != 0) {
        if (DAT_c081a3c0 << 0x16 < 0) {
          printk(&DAT_c075b8b8,iVar3);
        }
        iVar3 = __udivsi3(iVar3,*(undefined4 *)(iVar6 + 0xc));
        if ((iVar3 < *(int *)(iVar6 + 0xf4)) || (*(int *)(iVar6 + 0xf8) < iVar3)) {
          if (DAT_c081a3c0 << 1 < 0) {
            printk(&DAT_c075b090,iVar3);
          }
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc04f1586);
          (*pcVar1)();
        }
        iVar5 = *(int *)(iVar6 + 0x13c);
        iVar3 = iVar3 - *(int *)(iVar6 + 0xf4);
        if (iVar5 + iVar3 * 8 != 0) {
          uVar2 = *(ushort *)(iVar5 + iVar3 * 8);
          *(ushort *)(iVar5 + iVar3 * 8) =
               uVar2 & 0xfc00 | (short)((uVar2 + 1) * 0x40) >> 6 & 0x3ffU;
          *(int *)(iVar6 + 0xd70) = *(int *)(iVar6 + 0xd70) + 1;
          yaffs2_update_oldest_dirty_seq(iVar6);
        }
        yaffs_load_tnode_0(iVar6,param_2,iVar4,0);
        bVar8 = iVar4 == 0;
        iVar4 = iVar4 + -1;
        if (bVar8) {
          return 1;
        }
      }
      bVar8 = iVar4 != 0;
      iVar4 = iVar4 + -1;
    } while (bVar8);
  }
  else {
    piVar7 = (int *)(param_2 + 0x20);
    iVar4 = 7;
    do {
      piVar7 = piVar7 + -1;
      if (*piVar7 != 0) {
        iVar3 = yaffs_soft_del_worker(param_1,*piVar7,param_3 + -1,iVar4 + param_4 * 8);
        if (iVar3 == 0) {
          return 0;
        }
        yaffs_free_raw_tnode(iVar6,*piVar7);
        *(undefined4 *)(iVar6 + 0x138) = 0;
        *(int *)(iVar6 + 0x164) = *(int *)(iVar6 + 0x164) + -1;
        *piVar7 = 0;
      }
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return 1;
}
