// 功能：块变为脏/被回收处理：清最老脏块记录并把块状态置为 collecting/erasing，按需擦除并校验擦除结果，成功后置为空闲块(0x30)、更新空闲计数与 chunk 位图；擦除失败则标记坏块并写入失败标记。
// 名称：yaffs_block_became_dirty
// 地址：0xc04f1c6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_block_became_dirty(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  void *__s;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_70 [32];
  undefined4 uStack_50;

  if ((*(int *)(param_1 + 0xf4) <= param_2) && (param_2 <= *(int *)(param_1 + 0xf8))) {
    iVar7 = *(int *)(param_1 + 0x13c);
    iVar6 = param_2 - *(int *)(param_1 + 0xf4);
    iVar5 = iVar7 + iVar6 * 8;
    if ((DAT_c081a3c0 & 0x60) != 0) {
      pcVar4 = "";
      if ((*(byte *)(iVar5 + 3) & 1) != 0) {
        pcVar4 = "needs retiring";
      }
      printk(&DAT_c075b9bc,param_2,*(byte *)(iVar5 + 2) >> 4,pcVar4);
    }
    yaffs2_clear_oldest_dirty_seq(param_1,iVar5);
    *(byte *)(iVar5 + 2) = *(byte *)(iVar5 + 2) & 0xf | 0x60;
    if (*(int *)(param_1 + 0xd94) == param_2) {
      *(undefined4 *)(param_1 + 0xd94) = 0;
    }
    if (*(int *)(param_1 + 0xd88) == param_2) {
      *(undefined4 *)(param_1 + 0xd88) = 0;
      *(undefined4 *)(param_1 + 0xd8c) = 0;
    }
    if (-1 < (int)((uint)*(byte *)(iVar5 + 3) << 0x1f)) {
      yaffs2_checkpt_invalidate(param_1);
      iVar2 = yaffs_erase_block(param_1,param_2);
      if (iVar2 != 0) {
        if ((((int)(DAT_c081a3c0 << 0x1a) < 0) ||
            (iVar2 = yaffs_skip_verification(param_1), iVar2 == 0)) &&
           (uVar3 = *(uint *)(param_1 + 0xc), uVar3 != 0)) {
          uVar8 = 0;
          do {
            iVar2 = yaffs_check_chunk_erased(param_1,uVar3 * param_2 + uVar8);
            if ((iVar2 == 0) && ((int)(DAT_c081a3c0 << 1) < 0)) {
              printk(&DAT_c075ba18,param_2,uVar8);
            }
            uVar3 = *(uint *)(param_1 + 0xc);
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar3);
        }
        *(undefined4 *)(iVar5 + 4) = 0;
        *(byte *)(iVar5 + 2) = *(byte *)(iVar5 + 2) & 0xf | 0x30;
        *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
        *(uint *)(iVar7 + iVar6 * 8) = *(uint *)(iVar7 + iVar6 * 8) & 0x39f00000 | 0x2000000;
        yaffs_clear_chunk_bits(param_1,param_2);
        if ((int)(DAT_c081a3c0 << 0x1a) < 0) {
          printk(&DAT_c075baf4,param_2);
          return;
        }
        return;
      }
      uVar3 = DAT_c081a3c0 & 0x40000010;
      *(int *)(param_1 + 0xe48) = *(int *)(param_1 + 0xe48) + 1;
      if (uVar3 != 0) {
        printk(&DAT_c075b9f4,param_2);
      }
    }
    *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) - *(int *)(param_1 + 0xc);
    if ((*(int *)(param_1 + 0xf4) <= param_2) && (param_2 <= *(int *)(param_1 + 0xf8))) {
      iVar6 = *(int *)(param_1 + 0x13c) + (param_2 - *(int *)(param_1 + 0xf4)) * 8;
      yaffs2_checkpt_invalidate(param_1);
      yaffs2_clear_oldest_dirty_seq(param_1,iVar6);
      iVar5 = yaffs_mark_bad(param_1,param_2);
      if (iVar5 != 1) {
        iVar5 = yaffs_erase_block(param_1,param_2);
        if (iVar5 == 1) {
          iVar5 = *(int *)(param_1 + 0xc);
          __s = (void *)yaffs_get_temp_buffer(param_1);
          if (*(size_t *)(param_1 + 0xc0) != 0) {
            mmioset(__s,0xff,*(size_t *)(param_1 + 0xc0));
          }
          __memzero(auStack_70,0x48);
          uStack_50 = 0xffff0000;
          iVar5 = (**(code **)(param_1 + 0x9c))
                            (param_1,iVar5 * param_2 - *(int *)(param_1 + 0x100),__s,auStack_70);
          if ((iVar5 != 1) && ((DAT_c081a3c0 & 0xf0000000) != 0)) {
            printk(&DAT_c075ba94,param_2);
          }
          yaffs_release_temp_buffer(param_1,__s);
        }
        else if ((DAT_c081a3c0 & 0xf0000000) != 0) {
          printk(&DAT_c075ba5c,param_2);
        }
      }
      *(ushort *)(iVar6 + 2) = *(ushort *)(iVar6 + 2) & 0xfa0f | 0x90;
      uVar3 = DAT_c081a3c0 & 0x40000010;
      *(int *)(param_1 + 0xe68) = *(int *)(param_1 + 0xe68) + 1;
      if (uVar3 != 0) {
        printk(&DAT_c075bad4,param_2);
      }
      return;
    }
  }
  if ((int)(DAT_c081a3c0 << 1) < 0) {
    printk(&DAT_c075b090,param_2);
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04f1e50);
  (*pcVar1)();
}
