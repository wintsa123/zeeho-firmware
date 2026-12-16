// 功能：VFS ioctl 通用分发：处理 FIONREAD/TIOCINQ、FIBMAP/FIGETBSZ、FICLONE/FICLONERANGE/FIDEDUPERANGE（vfs_clone_file_range/vfs_dedupe_file_range）、FS_IOC_GETFLAGS/SETFLAGS/FITRIM、FIONBIO/FIOASYNC、FIOQSIZE、FIFREEZE/FITHAW（freeze_super/thaw_super）等，最后调用 vfs_ioctl。
// 名称：do_vfs_ioctl
// 地址：0xc049db10
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_vfs_ioctl(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort extraout_r2;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined8 *puVar8;
  code *pcVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 extraout_r12;
  bool bVar14;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  uint uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined8 uStack_48;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];

  puVar11 = *(ushort **)(param_1 + 0x10);
  uStack_78 = param_1;
  if (param_3 == 0x40049409) {
    uVar1 = __fdget(param_4);
    uVar5 = uVar1 & 0xfffffffc;
    if (uVar5 == 0) {
      return 0xfffffff7;
    }
    iStack_68 = 0;
    uStack_64 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uVar13 = vfs_clone_file_range(uVar5);
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar5);
      return uVar13;
    }
    return uVar13;
  }
  if (param_3 < 0x4004940a) {
    if (0x545e < param_3) {
switchD_c049db52_caseD_5453:
      if ((*puVar11 & 0xf000) == 0x8000) {
        if (param_3 == 0x541b) {
          uVar1 = __put_user_4(param_4,*(int *)(((uint)&uStack_78 & 0xffffe000) + 8) + -1,
                               *(int *)(puVar11 + 0x18) - *(int *)(param_1 + 0x30));
          return uVar1;
        }
        if (0x541b < param_3) goto LAB_c049e048;
        if (param_3 == 1) {
          iVar12 = *(int *)(param_1 + 0x8c);
          if (*(int *)(*(int *)(iVar12 + 0x2c) + 0x1c) == 0) {
            return 0xffffffea;
          }
          iVar3 = capable(0x11);
          if (iVar3 == 0) {
            return 0xffffffff;
          }
          uVar1 = __get_user_4(param_4,*(int *)(((uint)&uStack_78 & 0xffffe000) + 8) + -1);
          if (uVar1 == 0) {
            uVar4 = (**(code **)(*(int *)(iVar12 + 0x2c) + 0x1c))(iVar12);
            uVar1 = __put_user_4(param_4,*(int *)(((uint)&uStack_78 & 0xffffe000) + 8) + -1,uVar4);
            return uVar1;
          }
          return uVar1;
        }
      }
      goto LAB_c049dd86;
    }
    if (param_3 < 0x5450) {
      if (param_3 == 2) {
        uVar1 = __put_user_4(param_4,*(int *)(((uint)&uStack_78 & 0xffffe000) + 8) + -1,
                             *(undefined4 *)(*(int *)(puVar11 + 0xe) + 0x10));
        return uVar1;
      }
      if (param_3 == 0x5421) {
        uVar1 = __get_user_4(param_4,*(int *)(((uint)&uStack_78 & 0xffffe000) + 8) + -1);
        if (uVar1 != 0) {
          return uVar1;
        }
        if (extraout_r2_00 == 0) {
          uVar1 = *(uint *)(param_1 + 0x1c) & 0xfffff7ff;
        }
        else {
          uVar1 = *(uint *)(param_1 + 0x1c) | 0x800;
        }
        *(uint *)(param_1 + 0x1c) = uVar1;
        return 0;
      }
      goto switchD_c049db52_caseD_5453;
    }
    switch(param_3) {
    case 0x5450:
      set_close_on_exec(param_2,0);
      return 0;
    case 0x5451:
      set_close_on_exec(param_2,1);
      break;
    case 0x5452:
      uVar1 = __get_user_4(param_4,*(int *)(((uint)&uStack_78 & 0xffffe000) + 8) + -1);
      if (uVar1 != 0) {
        return uVar1;
      }
      if (extraout_r2_01 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0x2000;
      }
      if (-1 < (int)((uVar1 ^ *(uint *)(param_1 + 0x1c)) << 0x12)) {
        return 0;
      }
      pcVar9 = *(code **)(*(int *)(param_1 + 0x14) + 0x40);
      if (pcVar9 != (code *)0x0) {
        uVar1 = (*pcVar9)(extraout_r12,param_1);
        return uVar1 & (int)uVar1 >> 0x1f;
      }
      goto LAB_c049dda2;
    default:
      goto switchD_c049db52_caseD_5453;
    case 0x545e:
      if ((*puVar11 & 0xd000) != 0x8000 && (*puVar11 & 0xf000) != 0x4000) goto LAB_c049dda2;
      uStack_48 = inode_get_bytes(puVar11);
      uVar1 = *(uint *)(((uint)&uStack_78 & 0xffffe000) + 8);
      if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar1) {
        uVar1 = 0;
      }
      if (uVar1 != 0) {
        return 0xfffffff2;
      }
      iVar12 = arm_copy_to_user(param_4,&uStack_48,8);
      if (iVar12 != 0) {
        return 0xfffffff2;
      }
    }
    uVar1 = 0;
  }
  else {
    if (param_3 == 0xc0045878) {
      iVar3 = *(int *)(puVar11 + 0xe);
      iVar12 = capable(0x15);
      if (iVar12 == 0) {
        return 0xffffffff;
      }
      pcVar9 = *(code **)(*(int *)(iVar3 + 0x24) + 0x28);
      if (pcVar9 == (code *)0x0) {
        uVar1 = thaw_super(iVar3);
        return uVar1;
      }
      uVar1 = (*pcVar9)();
      return uVar1;
    }
    if (param_3 < 0xc0045879) {
      if (param_3 == 0x4020940d) {
        puVar8 = *(undefined8 **)(((uint)&uStack_78 & 0xffffe000) + 8);
        puVar6 = (undefined8 *)(param_4 + 0x20);
        puVar7 = puVar6;
        if (param_4 < 0xffffffe0) {
          puVar7 = (undefined8 *)((int)puVar6 + (-1 - (int)puVar8));
        }
        if (param_4 < 0xffffffe0 && puVar6 <= puVar8) {
          puVar8 = (undefined8 *)0x0;
        }
        if (puVar8 != (undefined8 *)0x0) {
LAB_c049e066:
          puVar6 = &uStack_48;
          iVar3 = 0x20;
          goto LAB_c049e06a;
        }
        iVar3 = arm_copy_from_user(&uStack_48,param_4,0x20);
        if (iVar3 == 0) {
          uVar1 = __fdget((uint)uStack_48);
          uStack_5c = uVar1 & 0xfffffffc;
          if (uStack_5c == 0) {
            return 0xfffffff7;
          }
          uStack_70 = uStack_30;
          uStack_6c = uStack_2c;
          iStack_68 = iStack_38;
          uStack_64 = uStack_34;
          uVar5 = vfs_clone_file_range(uStack_5c,uStack_5c,uStack_40,uStack_3c);
          if ((uVar1 & 1) == 0) {
            return uVar5;
          }
          fput(uStack_5c);
          return uVar5;
        }
LAB_c049e094:
        puVar7 = &uStack_48;
        puVar6 = (undefined8 *)((0x20 - iVar3) + (int)puVar7);
LAB_c049e06a:
        __memzero(puVar6,iVar3,puVar7);
        return 0xfffffff2;
      }
      if (param_3 == 0xc0045877) {
        iVar3 = *(int *)(puVar11 + 0xe);
        iVar12 = capable(0x15);
        if (iVar12 == 0) {
          return 0xffffffff;
        }
        pcVar9 = *(code **)(*(int *)(iVar3 + 0x24) + 0x20);
        if (*(int *)(*(int *)(iVar3 + 0x24) + 0x24) == 0) {
          if (pcVar9 == (code *)0x0) {
            return 0xffffffa1;
          }
        }
        else if (pcVar9 == (code *)0x0) {
          uVar1 = freeze_super(iVar3);
          return uVar1;
        }
        uVar1 = (*pcVar9)(iVar3);
        return uVar1;
      }
    }
    else {
      if (param_3 == 0xc0189436) {
        iVar12 = __get_user_2(param_4 + 0x10,*(int *)(((uint)&uStack_78 & 0xffffe000) + 8) + -1);
        if (iVar12 == 0) {
          uVar13 = (uint)extraout_r2 * 0x20 + 0x18;
          uVar5 = 0;
          if (uVar13 < 0x1001) {
            uVar2 = memdup_user(param_4,uVar13);
            uVar1 = uVar2;
            if (uVar2 < 0xfffff001) {
              *(ushort *)(uVar2 + 0x10) = extraout_r2;
              uVar1 = vfs_dedupe_file_range(param_1,uVar2);
              uVar5 = uVar2;
              if (uVar1 == 0) {
                uVar10 = *(uint *)(((uint)&uStack_78 & 0xffffe000) + 8);
                if (!CARRY4(param_4,uVar13) && param_4 + uVar13 <= uVar10) {
                  uVar10 = 0;
                }
                if (uVar10 == 0) {
                  iVar12 = arm_copy_to_user(param_4,uVar2,uVar13);
                  if (iVar12 != 0) {
                    uVar1 = 0xfffffff2;
                  }
                }
                else {
                  uVar1 = 0xfffffff2;
                }
              }
            }
          }
          else {
            uVar1 = 0xfffffff4;
          }
        }
        else {
          uVar1 = 0xfffffff2;
          uVar5 = 0;
        }
        kfree(uVar5);
        return uVar1;
      }
      if (param_3 == 0xc020660b) {
        uStack_4c = 0;
        iVar12 = *(int *)(puVar11 + 0xe);
        iStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        if (*(int *)(*(int *)(puVar11 + 0xc) + 0x40) == 0) {
          return 0xffffffa1;
        }
        puVar8 = *(undefined8 **)(((uint)&uStack_78 & 0xffffe000) + 8);
        puVar6 = (undefined8 *)(param_4 + 0x20);
        puVar7 = puVar6;
        if (param_4 < 0xffffffe0) {
          puVar7 = (undefined8 *)((int)puVar6 + (-1 - (int)puVar8));
        }
        if (param_4 < 0xffffffe0 && puVar6 <= puVar8) {
          puVar8 = (undefined8 *)0x0;
        }
        if (puVar8 != (undefined8 *)0x0) goto LAB_c049e066;
        iVar3 = arm_copy_from_user(&uStack_48,param_4,0x20);
        if (iVar3 == 0) {
          if (0x4924924 < uStack_30) {
            return 0xffffffea;
          }
          uVar1 = *(uint *)(iVar12 + 0x18);
          uVar5 = *(uint *)(iVar12 + 0x1c);
          if (uStack_40 == 0 && uStack_3c == 0) {
            return 0xffffffea;
          }
          bVar14 = uStack_48._4_4_ <= uVar5;
          if (uVar5 == uStack_48._4_4_) {
            bVar14 = (uint)uStack_48 <= uVar1;
          }
          if (!bVar14) {
            return 0xffffffe5;
          }
          bVar14 = uStack_3c <= uVar5;
          if (uVar5 == uStack_3c) {
            bVar14 = uStack_40 <= uVar1;
          }
          if (bVar14) {
            uVar13 = (uVar5 - uStack_3c) - (uint)(uVar1 < uStack_40);
            bVar14 = uStack_48._4_4_ <= uVar13;
            if (uVar13 == uStack_48._4_4_) {
              bVar14 = (uint)uStack_48 <= uVar1 - uStack_40;
            }
            uVar13 = uStack_40;
            uVar2 = uStack_3c;
            if (bVar14) goto LAB_c049dc28;
          }
          uVar13 = uVar1 - (uint)uStack_48;
          uVar2 = (uVar5 - uStack_48._4_4_) - (uint)(uVar1 < (uint)uStack_48);
LAB_c049dc28:
          uStack_4c = param_4 + 0x20;
          uStack_50 = uStack_30;
          iStack_58 = iStack_38;
          if (uStack_30 != 0) {
            uVar1 = *(uint *)(((uint)&uStack_78 & 0xffffe000) + 8);
            if (!CARRY4(uStack_4c,uStack_30 * 0x38) && uStack_4c + uStack_30 * 0x38 <= uVar1) {
              uVar1 = 0;
            }
            if (uVar1 != 0) {
              return 0xfffffff2;
            }
          }
          if (iStack_38 << 0x1f < 0) {
            filemap_write_and_wait(*(undefined4 *)(puVar11 + 0x10));
          }
          uStack_78 = uVar13;
          uStack_74 = uVar2;
          uVar1 = (**(code **)(*(int *)(puVar11 + 0xc) + 0x40))
                            (puVar11,&iStack_58,(uint)uStack_48,uStack_48._4_4_);
          iStack_38 = iStack_58;
          uStack_34 = uStack_54;
          uVar5 = *(uint *)(((uint)&uStack_78 & 0xffffe000) + 8);
          if (param_4 < 0xffffffe0 && param_4 + 0x20 <= uVar5) {
            uVar5 = 0;
          }
          if ((uVar5 == 0) && (iVar12 = arm_copy_to_user(param_4,&uStack_48,0x20), iVar12 == 0)) {
            return uVar1;
          }
          return 0xfffffff2;
        }
        goto LAB_c049e094;
      }
    }
    if ((*puVar11 & 0xf000) == 0x8000) {
LAB_c049e048:
      if ((param_3 & 0xfffffffd) == 0x40305828) {
        uVar1 = ioctl_preallocate(param_1,param_4);
        return uVar1;
      }
    }
LAB_c049dd86:
    pcVar9 = *(code **)(*(int *)(param_1 + 0x14) + 0x24);
    if ((pcVar9 != (code *)0x0) && (uVar1 = (*pcVar9)(param_1,param_3,param_4), uVar1 != 0xfffffdfd)
       ) {
      return uVar1;
    }
LAB_c049dda2:
    uVar1 = 0xffffffe7;
  }
  return uVar1;
}
