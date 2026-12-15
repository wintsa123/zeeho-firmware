// 功能：对块设备区间写零：按标志优先尝试 discard、再尝试 write_same，若都不适用则用零页构造 bio 链循环提交并等待完成。
// 名称：blkdev_issue_zeroout
// 地址：0xc05205cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
blkdev_issue_zeroout
          (int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6,
          undefined4 param_7,char param_8)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  if ((param_8 != '\0') && (iVar5 = blkdev_issue_discard(), iVar5 == 0)) {
    return 0;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x48) + 0x20c);
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0x32c) != 0) {
      iVar5 = blkdev_issue_write_same
                        (param_1,_DAT_c083622c,param_3,param_4,param_5,param_6,param_7,_DAT_c083622c
                        );
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0x48) + 0x20c);
      if (iVar5 == 0) goto LAB_c0520610;
    }
    if ((*(uint *)(iVar5 + 0x314) != 0) &&
       (((*(uint *)(iVar5 + 0x314) >> 9) - 1 & (param_3 | param_5)) != 0)) {
      return 0xffffffea;
    }
  }
LAB_c0520610:
  if (param_5 != 0 || param_6 != 0) {
    iVar5 = 0;
    do {
      bVar6 = param_6 == 0;
      if (param_6 == 0) {
        bVar6 = param_5 < 0x101;
      }
      uVar4 = param_5;
      if (!bVar6) {
        uVar4 = 0x100;
      }
      iVar5 = next_bio(iVar5,uVar4,param_7);
      *(uint *)(iVar5 + 0x18) = param_3;
      *(int *)(iVar5 + 0x1c) = param_4;
      *(int *)(iVar5 + 4) = param_1;
      *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) & 0x1fffffff | 0x20000000;
      while( true ) {
        uVar4 = param_5;
        if (param_6 != 0 || 8 < param_5) {
          uVar4 = 8;
        }
        uVar1 = bio_add_page(iVar5,_DAT_c083622c,uVar4 * 0x200,0);
        uVar2 = (int)uVar1 >> 9;
        bVar6 = param_5 < uVar2;
        param_5 = param_5 - uVar2;
        param_6 = (param_6 - ((int)uVar1 >> 0x1f)) - (uint)bVar6;
        bVar6 = CARRY4(param_3,uVar2);
        param_3 = param_3 + uVar2;
        param_4 = param_4 + ((int)uVar1 >> 0x1f) + (uint)bVar6;
        if (uVar1 < uVar4 * 0x200) break;
        if (param_5 == 0 && param_6 == 0) goto joined_r0xc05206aa;
      }
    } while (param_5 != 0 || param_6 != 0);
joined_r0xc05206aa:
    if (iVar5 != 0) {
      uVar3 = submit_bio_wait(iVar5);
      bio_put(iVar5);
      return uVar3;
    }
  }
  return 0;
}
