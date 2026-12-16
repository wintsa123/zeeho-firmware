// 功能：复制单个下层对象到 upper：校验 workdir、锁住 workdir 与父目录，若 upper 不存在则创建同类型真实对象（普通文件复制数据、符号链接复制目标），复制 xattr/属性/时间戳并把新 dentry 实例化到 overlay。
// 名称：ovl_copy_up_one
// 地址：0xc04ec410
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04ec4b4) */

uint ovl_copy_up_one(undefined4 param_1,int param_2,int param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  bool bVar11;
  uint uStack_d8;
  uint uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  int iStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  char *pcStack_b4;
  int iStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  code *pcStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [4];
  int iStack_84;
  undefined1 auStack_80 [4];
  uint uStack_7c;
  undefined1 auStack_78 [84];

  pcStack_90 = (code *)0x0;
  uStack_8c = 0;
  iStack_d0 = param_3;
  iVar2 = ovl_workdir(param_2);
  uVar9 = *(undefined4 *)(param_3 + 4);
  if (iVar2 == 0) {
    warn_slowpath_null("fs/overlayfs/copy_up.c",0x159);
    return 0xffffffe2;
  }
  ovl_path_upper(param_1,auStack_88);
  uVar3 = vfs_getattr(auStack_88,auStack_78);
  if (uVar3 != 0) {
    return uVar3;
  }
  if ((*(ushort *)(param_4 + 0xc) & 0xf000) == 0xa000) {
    uVar3 = vfs_get_link(uVar9,&pcStack_90);
    if (0xfffff000 < uVar3) {
      return uVar3;
    }
  }
  else {
    uVar3 = 0;
  }
  iVar4 = lock_rename(iVar2,iStack_84);
  if (iVar4 == 0) {
    uVar5 = ovl_dentry_upper(param_2);
    uVar8 = 0;
    if (uVar5 == 0) {
      uStack_cc = *(undefined4 *)(iVar2 + 0x28);
      uStack_b8 = *(undefined4 *)(iStack_84 + 0x28);
      uStack_c8 = 0xfffff000;
      uStack_bc = (uint)*(ushort *)(param_4 + 0xc);
      uVar6 = ovl_lookup_temp(iVar2,param_2);
      if (uVar6 < 0xfffff001) {
        uVar7 = lookup_one_len(*(undefined4 *)(param_2 + 0x20),iStack_84,
                               *(undefined4 *)(param_2 + 0x1c));
        uStack_c0 = uVar7;
        if (0xfffff000 < uVar7) {
LAB_c04ec56c:
          dput(uVar6);
          uVar6 = uVar7;
          goto LAB_c04ec572;
        }
        uStack_d4 = 1;
        *(ushort *)(param_4 + 0xc) = *(ushort *)(param_4 + 0xc) & (ushort)uStack_c8;
        uStack_d8 = uVar5;
        uVar7 = ovl_create_real(uStack_cc,uVar6,param_4,uVar3);
        *(short *)(param_4 + 0xc) = (short)uStack_bc;
        if (uVar7 != 0) {
LAB_c04ec566:
          dput(uStack_c0);
          goto LAB_c04ec56c;
        }
        if ((uStack_bc & uStack_c8) == 0x8000) {
          ovl_path_upper(param_2,auStack_80);
          if (uStack_7c != 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc04ec76c);
            (*pcVar1)();
          }
          uStack_c8 = *(uint *)(param_4 + 0x20);
          iStack_c4 = *(int *)(param_4 + 0x24);
          iStack_a0 = 0;
          iStack_9c = 0;
          iStack_98 = 0;
          iStack_94 = 0;
          uStack_7c = uVar6;
          if (iStack_c4 == 0 && uStack_c8 == 0) goto LAB_c04ec550;
          uVar7 = ovl_path_open(iStack_d0,0x20000);
          uStack_bc = uVar7;
          if (uVar7 < 0xfffff001) {
            uVar7 = ovl_path_open(auStack_80,0x20001);
            uVar3 = uStack_bc;
            if (uVar7 < 0xfffff001) {
              pcStack_b4 = "fs/overlayfs/copy_up.c";
              uVar5 = uStack_c8;
              iVar4 = iStack_c4;
              iStack_b0 = iVar2;
              uStack_ac = uVar6;
              uStack_a8 = uVar8;
              iStack_a4 = param_2;
              do {
                iVar2 = *(int *)(((uint)&uStack_d8 & 0xffffe000) + 0xc);
                uVar8 = uVar5;
                if ((int)(uint)(uVar5 < 0x100000) <= iVar4) {
                  uVar8 = 0x100000;
                }
                if ((**(int **)(iVar2 + 4) << 0x1f < 0) && (*(int *)(iVar2 + 0x360) << 0x17 < 0)) {
                  uVar10 = 0xfffffffc;
                  iVar2 = iStack_b0;
                  uVar8 = uStack_a8;
                  uVar6 = uStack_ac;
                  param_2 = iStack_a4;
                  goto LAB_c04ec712;
                }
                uStack_d4 = 1;
                uStack_d8 = uVar8;
                uVar10 = do_splice_direct(uVar3,&iStack_a0,uVar7,&iStack_98);
                if ((int)uVar10 < 1) {
                  iVar2 = iStack_b0;
                  uVar8 = uStack_a8;
                  uVar6 = uStack_ac;
                  param_2 = iStack_a4;
                  if (uVar10 != 0) goto LAB_c04ec712;
                  break;
                }
                if (iStack_9c != iStack_94 || iStack_a0 != iStack_98) {
                  warn_slowpath_null(pcStack_b4,0xb0);
                }
                bVar11 = uVar5 < uVar10;
                uVar5 = uVar5 - uVar10;
                iVar4 = (iVar4 - ((int)uVar10 >> 0x1f)) - (uint)bVar11;
              } while (uVar5 != 0 || iVar4 != 0);
              param_2 = iStack_a4;
              uVar8 = uStack_a8;
              uVar6 = uStack_ac;
              iVar2 = iStack_b0;
              uVar10 = vfs_fsync(uVar7,0);
LAB_c04ec712:
              fput(uVar7);
              uVar7 = uVar10;
            }
            fput(uStack_bc);
          }
          if (uVar7 == 0) goto LAB_c04ec550;
LAB_c04ec55e:
          ovl_cleanup(uStack_cc,uVar6);
          goto LAB_c04ec566;
        }
LAB_c04ec550:
        uVar7 = ovl_copy_xattr(*(undefined4 *)(iStack_d0 + 4),uVar6);
        if (uVar7 != 0) goto LAB_c04ec55e;
        down_write(*(int *)(uVar6 + 0x28) + 100);
        uVar7 = ovl_set_attr(uVar6,param_4);
        up_write(*(int *)(uVar6 + 0x28) + 100);
        uVar3 = uStack_c0;
        if (uVar7 != 0) goto LAB_c04ec55e;
        uStack_d8 = uVar7;
        uStack_d4 = uVar7;
        uVar7 = vfs_rename(uStack_cc,uVar6,uStack_b8,uStack_c0);
        if (uVar7 != 0) goto LAB_c04ec55e;
        ovl_dentry_update(param_2,uVar6);
        ovl_inode_update(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(uVar6 + 0x28));
        if ((*(ushort *)(param_4 + 0xc) & 0xf000) == 0x4000) {
          dput(uStack_c0);
          dput(0);
        }
        else {
          ovl_dentry_set_opaque(param_2,1);
          dput(uVar3);
          dput(0);
        }
      }
      else {
LAB_c04ec572:
        if (uVar6 != 0) {
          unlock_rename(iVar2,iStack_84);
          goto joined_r0xc04ec490;
        }
      }
      ovl_set_timestamps(iStack_84,auStack_78);
    }
  }
  else {
    printk(&DAT_c075a37c);
    uVar8 = 0xfffffffb;
  }
  unlock_rename(iVar2,iStack_84);
  uVar6 = uVar8;
joined_r0xc04ec490:
  if (pcStack_90 != (code *)0x0) {
    (*pcStack_90)(uStack_8c);
  }
  return uVar6;
}
