// 功能：n_tty 读实现：按规范/非规范模式等待数据，处理 VMIN/VTIME、信号与 EOF，将 read_buf 环形缓冲内容拷到用户空间并返回读取字节数
// 名称：n_tty_read
// 地址：0xc0556444
// 组件：Linux
// 反编译器：Ghidra 12.2

int n_tty_read(int param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int extraout_r3;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  undefined1 auStack_90 [4];
  int iStack_8c;
  uint uStack_88;
  uint uStack_84;
  int iStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int *piStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint auStack_40 [3];
  undefined4 uStack_34;
  undefined4 ******ppppppuStack_30;
  undefined4 ******ppppppuStack_2c;

  ppppppuStack_30 = &ppppppuStack_30;
  auStack_40[2] = *(undefined4 *)(((uint)auStack_90 & 0xffffe000) + 0xc);
  auStack_40[1] = 0;
  iStack_8c = *(int *)(param_1 + 0x164);
  uStack_34 = 0xc043a1d5;
  iStack_80 = param_2;
  uStack_44 = param_4;
  auStack_40[0] = param_3;
  ppppppuStack_2c = ppppppuStack_30;
  if ((*(int *)(*(int *)(param_2 + 0x14) + 0xc) == -0x3faad81f) ||
     (iVar3 = __tty_check_change(param_1,0x15), -1 < iVar3)) {
    if (*(int *)(iStack_80 + 0x1c) << 0x14 < 0) {
      iStack_6c = iStack_8c + 0x2258;
      iVar3 = mutex_trylock(iStack_6c);
      if (iVar3 == 0) {
        return -0xb;
      }
    }
    else {
      iStack_6c = iStack_8c + 0x2258;
      iVar3 = mutex_lock_interruptible(iStack_6c);
      if (iVar3 != 0) {
        return -0x200;
      }
    }
    iVar13 = param_1 + 0x58;
    down_read(iVar13);
    if ((int)((uint)*(byte *)(iStack_8c + 0x41) << 0x1b) < 0) {
      iVar3 = 0;
      iVar12 = 0x7fffffff;
      uStack_88 = 0;
    }
    else {
      uStack_88 = (uint)*(byte *)(param_1 + 0x87);
      if (uStack_88 == 0) {
        uStack_88 = 1;
        iVar12 = (uint)*(byte *)(param_1 + 0x86) * 10;
        iVar3 = 0;
      }
      else {
        iVar12 = 0x7fffffff;
        iVar3 = (uint)*(byte *)(param_1 + 0x86) * 10;
      }
    }
    bVar1 = *(byte *)(param_1 + 0x12d);
    iStack_68 = param_1 + 0x14c;
    iStack_64 = *(int *)(iStack_8c + 0x2244);
    add_wait_queue(iStack_68,auStack_40 + 1);
    if (uStack_44 != 0) {
      uStack_84 = (uint)auStack_90 & 0xffffe000;
      do {
        if (((bVar1 & 1) != 0) && (*(char *)(*(int *)(param_1 + 0x138) + 300) != '\0')) {
          if (auStack_40[0] == param_3) {
            disableIRQinterrupts();
            uVar2 = *(undefined1 *)(*(int *)(param_1 + 0x138) + 300);
            *(undefined1 *)(*(int *)(param_1 + 0x138) + 300) = 0;
            enableIRQinterrupts();
            iVar3 = __put_user_1(auStack_40[0],*(int *)(((uint)auStack_90 & 0xffffe000) + 8) + -1,
                                 uVar2);
            if (iVar3 != 0) goto LAB_c05566f8;
            auStack_40[0] = extraout_r3 + 1;
            uStack_44 = uStack_44 - 1;
            iVar3 = 0;
            goto LAB_c05565f8;
          }
          break;
        }
        iVar11 = *(int *)(param_1 + 0x164);
        if (((int)((uint)*(byte *)(iVar11 + 0x41) << 0x1b) < 0) &&
           (-1 < *(int *)(param_1 + 0x7c) << 0xf)) {
          if (*(int *)(iVar11 + 8) != *(int *)(iVar11 + 0x2244)) goto LAB_c055655c;
LAB_c055673a:
          up_read(iVar13);
          tty_buffer_flush_work(*(undefined4 *)(param_1 + 400));
          down_read(iVar13);
          iVar4 = iStack_80;
          iVar11 = *(int *)(param_1 + 0x164);
          if (((int)((uint)*(byte *)(iVar11 + 0x41) << 0x1b) < 0) &&
             (-1 < *(int *)(param_1 + 0x7c) << 0xf)) {
            bVar14 = false;
            if (*(int *)(iVar11 + 8) != *(int *)(iVar11 + 0x2244)) {
              bVar14 = true;
            }
          }
          else {
            bVar14 = *(int *)(iVar11 + 4) != *(int *)(iVar11 + 0x2244);
          }
          if (bVar14) goto LAB_c055655c;
          if (*(int *)(param_1 + 0x114) << 0x1d < 0) {
            iVar3 = -5;
            goto LAB_c05565f8;
          }
          iVar11 = tty_hung_up_p(iStack_80);
          if (iVar11 != 0) break;
          uVar5 = (*(uint *)(param_1 + 0x114) & 0xfffff) >> 0x13;
          if (iVar12 == 0) {
            uVar5 = 1;
          }
          if (uVar5 != 0) break;
          if ((*(int *)(iVar4 + 0x1c) << 0x14 < 0) || (*(int *)(param_1 + 0x114) << 0xb < 0)) {
            iVar3 = -0xb;
            goto LAB_c05565f8;
          }
          if (**(int **)(*(int *)(uStack_84 + 0xc) + 4) << 0x1f < 0) {
            iVar3 = -0x200;
            goto LAB_c05565f8;
          }
          up_read(iVar13);
          iVar12 = wait_woken(auStack_40 + 1,1,iVar12);
          down_read(iVar13);
        }
        else {
          if (*(int *)(iVar11 + 4) == *(int *)(iVar11 + 0x2244)) goto LAB_c055673a;
LAB_c055655c:
          if (((int)((uint)*(byte *)(iStack_8c + 0x41) << 0x1b) < 0) &&
             ((*(uint *)(param_1 + 0x7c) & 0x10000) == 0)) {
            if (uStack_44 != 0) {
              uStack_78 = uStack_44 + 1;
              iStack_60 = iVar11 + 0x1044;
              uVar5 = *(int *)(iVar11 + 8) - *(uint *)(iVar11 + 0x2244);
              uStack_70 = *(uint *)(iVar11 + 0x2244) & 0xfff;
              piStack_5c = (int *)(iVar11 + 0x2244);
              if (uVar5 < uStack_78) {
                uStack_78 = uVar5;
              }
              uStack_78 = uStack_70 + uStack_78;
              uStack_7c = uStack_78;
              if (0xfff < uStack_78) {
                uStack_7c = 0x1000;
              }
              uVar5 = _find_next_bit_le(iStack_60);
              uStack_78 = uStack_78 - uStack_7c;
              if (uVar5 == 0x1000 && uStack_78 != 0) {
                uStack_7c = uVar5;
                uStack_7c = _find_next_bit_le(iStack_60,uStack_78,0);
                bVar14 = uStack_78 != uStack_7c;
              }
              else {
                bVar14 = uStack_7c != uVar5;
                uStack_7c = uVar5;
              }
              uStack_78 = (uint)bVar14;
              uVar5 = uStack_7c - uStack_70;
              if (0x1000 < uVar5) {
                uVar5 = uVar5 + 0x1000;
              }
              uStack_74 = uStack_78 + uVar5;
              if ((uStack_78 == 0) || (*(char *)((uStack_7c & 0xfff) + iVar11 + 0x42) != '\0')) {
                uVar5 = uStack_74;
                if (uStack_44 <= uStack_74) {
                  uVar5 = uStack_44;
                }
                uStack_74 = uVar5;
              }
              iStack_54 = *(int *)(param_1 + 0x164);
              uVar9 = 0x1000 - uStack_70;
              iStack_58 = uStack_70 + 0x42 + iStack_54;
              if (uVar9 < uVar5) {
                uVar6 = *(uint *)(uStack_84 + 8);
                if (!CARRY4(auStack_40[0],uVar9) && auStack_40[0] + uVar9 <= uVar6) {
                  uVar6 = 0;
                }
                if (uVar6 == 0) {
                  uStack_4c = auStack_40[0];
                  uStack_48 = uVar9;
                  iStack_50 = arm_copy_to_user(auStack_40[0],iStack_58);
                  iVar4 = iStack_58;
                  iVar8 = uStack_48 - iStack_50;
                  uVar9 = ((*(uint *)(param_1 + 0x7c) ^ 8) & 0xf) >> 3 &
                          *(uint *)(param_1 + 0x7c) >> 1;
                  if (iVar8 == 0) {
                    uVar9 = 0;
                  }
                  if (uVar9 != 0) {
                    iStack_58 = iVar8;
                    __memzero(iVar4);
                    iVar8 = iStack_58;
                  }
                  if (iStack_50 == 0) {
                    iStack_58 = iStack_54 + 0x42;
                    uVar9 = (uStack_70 - 0x1000) + uVar5;
                    uVar6 = uStack_4c + iVar8;
                    goto LAB_c055684c;
                  }
                }
              }
              else {
                uVar9 = uVar5;
                uVar6 = auStack_40[0];
LAB_c055684c:
                uVar7 = *(uint *)(uStack_84 + 8);
                if (!CARRY4(uVar6,uVar9) && uVar6 + uVar9 <= uVar7) {
                  uVar7 = 0;
                }
                if (uVar7 == 0) {
                  uStack_70 = uVar9;
                  uVar9 = arm_copy_to_user(uVar6,iStack_58);
                  uVar6 = ((*(uint *)(param_1 + 0x7c) ^ 8) & 0xf) >> 3 &
                          *(uint *)(param_1 + 0x7c) >> 1;
                  if (uStack_70 == uVar9) {
                    uVar6 = 0;
                  }
                  if (uVar6 != 0) {
                    uStack_70 = uVar9;
                    __memzero(iStack_58);
                    uVar9 = uStack_70;
                  }
                }
                else {
                }
                if (uVar9 == 0) {
                  auStack_40[0] = auStack_40[0] + uVar5;
                  uStack_44 = uStack_44 - uVar5;
                  if (uStack_78 != 0) {
                    _clear_bit(uStack_7c,iStack_60);
                  }
                  *piStack_5c = uStack_74 + *piStack_5c;
                  if (uStack_78 != 0) {
                    bVar14 = (int)((uint)*(byte *)(iVar11 + 0x41) << 0x1a) < 0;
                    if (bVar14) {
                      uVar5 = *(byte *)(iVar11 + 0x41) & 0xffffffdf;
                      *(char *)(iVar11 + 0x41) = (char)uVar5;
                      piVar10 = piStack_5c;
                    }
                    else {
                      piVar10 = (int *)*piStack_5c;
                      uVar5 = 0x2248;
                    }
                    if (!bVar14) {
                      *(int **)(iVar11 + uVar5) = piVar10;
                    }
                  }
                  goto LAB_c0556596;
                }
              }
LAB_c05566f8:
              iVar3 = -0xe;
              goto LAB_c05565f8;
            }
          }
          else {
            if (((bVar1 & 1) != 0) && (auStack_40[0] == param_3)) {
              iVar11 = __put_user_1(param_3,*(int *)(uStack_84 + 8) + -1,0);
              if (iVar11 != 0) goto LAB_c05566f8;
              auStack_40[0] = param_3 + 1;
              uStack_44 = uStack_44 - 1;
            }
            iVar11 = copy_from_read_buf(param_1,auStack_40,&uStack_44);
            iVar4 = copy_from_read_buf(param_1,auStack_40,&uStack_44);
            if (iVar11 + iVar4 != 0) goto LAB_c05566f8;
          }
LAB_c0556596:
          if (*(short *)(*(int *)(param_1 + 0xc) + 0x28) == 4) {
            iVar11 = *(int *)(param_1 + 0x164);
            if ((int)((uint)*(byte *)(iVar11 + 0x41) << 0x1b) < 0) {
              iVar4 = *(int *)(iVar11 + 8);
            }
            else {
              iVar4 = *(int *)(iVar11 + 4);
            }
            if (iVar4 - *(int *)(iVar11 + 0x2244) < 0x81) {
              n_tty_kick_worker(param_1);
              tty_wakeup(*(undefined4 *)(param_1 + 0x138));
            }
          }
          else {
            do {
              *(undefined4 *)(param_1 + 0x134) = 2;
              iVar11 = *(int *)(param_1 + 0x164);
              if ((int)((uint)*(byte *)(iVar11 + 0x41) << 0x1b) < 0) {
                iVar4 = *(int *)(iVar11 + 8);
              }
              else {
                iVar4 = *(int *)(iVar11 + 4);
              }
              if (0x80 < iVar4 - *(int *)(iVar11 + 0x2244)) break;
              n_tty_kick_worker(param_1);
              iVar11 = tty_unthrottle_safe(param_1);
            } while (iVar11 != 0);
            *(undefined4 *)(param_1 + 0x134) = 0;
          }
          if ((int)uStack_88 <= (int)(auStack_40[0] - param_3)) break;
          if (iVar3 != 0) {
            iVar12 = iVar3;
          }
        }
      } while (uStack_44 != 0);
    }
    iVar3 = 0;
LAB_c05565f8:
    if (*(int *)(iStack_8c + 0x2244) != iStack_64) {
      n_tty_kick_worker(param_1);
    }
    up_read(iVar13);
    remove_wait_queue(iStack_68,auStack_40 + 1);
    mutex_unlock(iStack_6c);
    if (auStack_40[0] != param_3) {
      iVar3 = auStack_40[0] - param_3;
    }
  }
  return iVar3;
}
