// 功能：FUSE 写迭代入口：写回缓存关闭时刷新属性后走 generic_file_write_iter；开启时持 inode 写锁做通用写检查、权限/时间更新，按 O_DIRECT 分流直接写或 fuse_perform_write。
// 名称：fuse_file_write_iter
// 地址：0xc04e5568
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fuse_file_write_iter(int *param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;

  iVar5 = *param_1;
  piVar6 = *(int **)(iVar5 + 0x8c);
  iVar4 = *piVar6;
  if ((int)((uint)*(byte *)(*(int *)(*(int *)(iVar4 + 0x1c) + 600) + 0xb0) << 0x19) < 0) {
    uVar1 = fuse_update_attributes(iVar4,0,iVar5);
    if (uVar1 == 0) {
      uVar1 = generic_file_write_iter(param_1,param_2);
      return uVar1;
    }
  }
  else {
    iVar8 = iVar4 + 100;
    down_write(iVar8);
    uVar1 = *(uint *)(((uint)&uStack_40 & 0xffffe000) + 0xc);
    if (iVar4 == 0) {
      puVar2 = &DAT_c0818a00;
    }
    else if (*(int *)(iVar4 + 0x1c) == DAT_c08009fc) {
      uStack_38 = uVar1;
      I_BDEV(iVar4);
      puVar2 = (undefined *)blk_get_backing_dev_info();
      uVar1 = uStack_38;
    }
    else {
      puVar2 = *(undefined **)(*(int *)(iVar4 + 0x1c) + 0x70);
    }
    *(undefined **)(uVar1 + 0x3a4) = puVar2;
    uVar1 = generic_write_checks(param_1,param_2);
    if (((int)uVar1 < 1) || (uVar1 = file_remove_privs(iVar5), uVar1 != 0)) goto LAB_c04e55f0;
    uVar1 = file_update_time(iVar5);
    if (uVar1 == 0) {
      uVar9 = uVar1;
      if (param_1[6] << 0x1d < 0) {
        uStack_38 = param_1[2];
        iStack_34 = param_1[3];
        uVar1 = generic_file_direct_write(param_1,param_2);
        if ((int)uVar1 < 0) {
LAB_c04e55f0:
          *(undefined4 *)(*(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc) + 0x3a4) = 0;
          up_write(iVar8);
          return uVar1;
        }
        if (*(int *)(param_2 + 8) != 0) {
          uVar9 = uStack_38 + uVar1;
          iVar4 = iStack_34 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38,uVar1);
          uStack_40 = uVar9;
          iStack_3c = iVar4;
          uVar3 = fuse_perform_write(iVar5,piVar6,param_2);
          if ((int)uVar3 < 0) {
            uVar9 = uVar3;
          }
          else {
            uStack_38 = uVar9 + uVar3;
            iStack_34 = iVar4 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar9,uVar3);
            uVar10 = uStack_38 - 1;
            iVar7 = iStack_34 + -1 + (uint)(uStack_38 != 0);
            uStack_40 = uVar10;
            iStack_3c = iVar7;
            uStack_30 = uVar9;
            iStack_2c = iVar4;
            uVar9 = filemap_write_and_wait_range
                              (*(undefined4 *)(iVar5 + 0x8c),iStack_34,uVar9,iVar4);
            if (uVar9 == 0) {
              uVar1 = uVar1 + uVar3;
              invalidate_mapping_pages
                        (*(undefined4 *)(iVar5 + 0x8c),uStack_30 >> 0xc | iStack_2c << 0x14,
                         uVar10 >> 0xc | iVar7 * 0x100000);
              param_1[2] = uStack_38;
              param_1[3] = iStack_34;
            }
          }
        }
      }
      else {
        uStack_40 = param_1[2];
        iStack_3c = param_1[3];
        uVar1 = fuse_perform_write(iVar5,piVar6,param_2);
        if ((int)uVar1 < 0) goto LAB_c04e55f0;
        uVar3 = param_1[2];
        param_1[2] = uVar3 + uVar1;
        param_1[3] = param_1[3] + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
      }
      if (uVar1 == 0) {
        uVar1 = uVar9;
      }
      *(undefined4 *)(*(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc) + 0x3a4) = 0;
      up_write(iVar8);
    }
    else {
      *(undefined4 *)(*(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc) + 0x3a4) = 0;
      up_write(iVar8);
    }
  }
  return uVar1;
}
