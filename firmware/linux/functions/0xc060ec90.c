// 功能：binder 线程读的核心：等待并取出线程/proc 的待办事务，向用户缓冲写入 BR_NOOP/BR_TRANSACTION/BR_REPLY/BR_DEAD_REPLY 等命令，搬运事务数据与对象偏移并维护 todo 链表。
// 名称：binder_thread_read
// 地址：0xc060ec90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc060f6b8) */
/* WARNING: Removing unreachable block (ram,0xc060f6d6) */
/* WARNING: Removing unreachable block (ram,0xc060f6d8) */
/* WARNING: Removing unreachable block (ram,0xc060f732) */
/* WARNING: Removing unreachable block (ram,0xc060f6da) */
/* WARNING: Removing unreachable block (ram,0xc060f6e2) */
/* WARNING: Removing unreachable block (ram,0xc060f748) */
/* WARNING: Removing unreachable block (ram,0xc060f764) */
/* WARNING: Removing unreachable block (ram,0xc060f766) */
/* WARNING: Removing unreachable block (ram,0xc060f77a) */
/* WARNING: Removing unreachable block (ram,0xc060f478) */
/* WARNING: Removing unreachable block (ram,0xc060f696) */
/* WARNING: Removing unreachable block (ram,0xc060f400) */
/* WARNING: Removing unreachable block (ram,0xc060f71e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int binder_thread_read(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte extraout_r2;
  byte extraout_r2_00;
  int *piVar8;
  char *pcVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined1 auStack_a0 [40];
  int *piStack_78;
  int iStack_74;
  uint uStack_70;
  uint uStack_6c;
  int *piStack_68;
  uint uStack_64;
  undefined1 *puStack_60;
  uint uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;

  piStack_78 = (int *)(param_3 + param_4);
  piVar12 = (int *)(param_3 + *param_5);
  iStack_74 = param_3;
  if (*param_5 == 0) {
    iVar3 = __put_user_4(piVar12,*(int *)(((uint)auStack_a0 & 0xffffe000) + 8) + -1,0x720c);
    piVar12 = (int *)(iStack_74 + 4);
    if (iVar3 != 0) {
      return -0xe;
    }
  }
  uStack_64 = 0x80047210;
  uStack_70 = (uint)auStack_a0 & 0xffffe000;
  uStack_5c = 0xffffe000;
  uStack_6c = 0x8004720f;
  puStack_60 = auStack_a0;
LAB_c060ecfc:
  if ((*(int *)(param_2 + 0x18) == 0) && (param_2 + 0x1c == *(int *)(param_2 + 0x1c))) {
    if ((*(int *)(param_2 + 0x24) == 0x7201) || (piStack_78 <= piVar12)) {
      *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) | 0x10;
      *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + 1;
      mutex_unlock(&DAT_c082de28);
      if (((*(uint *)(param_2 + 0x14) & 3) == 0) &&
         (printk(&DAT_c0781580,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10)),
         _DAT_c084bd64 != 0)) {
        _DAT_c084bd64 = 2;
        init_wait_entry(&uStack_50,0);
        while (iVar3 = prepare_to_wait_event(&DAT_c082de34,&uStack_50,1), 1 < _DAT_c084bd64) {
          if (iVar3 != 0) goto LAB_c060f234;
          schedule();
        }
        finish_wait(&DAT_c082de34,&uStack_50);
      }
LAB_c060f234:
      binder_set_nice(*(undefined4 *)(param_1 + 0x158));
      if (param_6 == 0) {
        if (param_1 + 0x6c != *(int *)(param_1 + 0x6c)) goto LAB_c060f24e;
        iVar3 = binder_has_thread_work_part_0(param_2);
        if (iVar3 == 0) {
          piStack_68 = (int *)&DAT_c083fdc0;
          init_wait_entry(&uStack_50,1);
          uStack_58 = (uint)puStack_60 & uStack_5c;
          while ((iVar3 = prepare_to_wait_event(param_1 + 0x74,&uStack_50,1),
                 param_1 + 0x6c == *(int *)(param_1 + 0x6c) &&
                 (iStack_54 = iVar3, iVar3 = binder_has_thread_work_part_0(param_2), iVar3 == 0))) {
            if (iStack_54 != 0) {
              iVar4 = iStack_54;
              goto LAB_c060f250;
            }
            schedule();
            if ((*piStack_68 != 0) &&
               (iVar3 = freezing_slow_path(*(undefined4 *)(uStack_58 + 0xc)), iVar3 != 0)) {
              __refrigerator(iStack_54);
            }
          }
          finish_wait(param_1 + 0x74,&uStack_50);
          iVar4 = 0;
        }
        else {
          iVar4 = 0;
        }
      }
      else if ((int *)(param_1 + 0x6c) == *(int **)(param_1 + 0x6c)) {
        iVar3 = binder_has_thread_work_part_0(param_2);
        if (iVar3 == 0) {
          iVar4 = -0xb;
        }
        else {
          iVar4 = 0;
        }
      }
      else {
LAB_c060f24e:
        iVar4 = 0;
      }
LAB_c060f250:
      piStack_68 = (int *)0x1;
      mutex_lock(&DAT_c082de28);
      *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + -1;
LAB_c060f264:
      *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) & 0xffffffef;
      if (iVar4 != 0) {
        return iVar4;
      }
LAB_c060ed48:
switchD_c060ed6e_default:
      if (param_2 + 0x1c == *(int *)(param_2 + 0x1c)) goto LAB_c060ef54;
LAB_c060ed58:
      piVar10 = *(int **)(param_2 + 0x1c);
LAB_c060ed5a:
      if ((uint)((int)piStack_78 - (int)piVar12) < 0x2c) {
LAB_c060ee80:
        iVar3 = (int)piVar12 - iStack_74;
        goto LAB_c060f116;
      }
      switch(piVar10[2]) {
      case 1:
        piVar8 = piVar10 + -1;
        if (piVar8 == (int *)0x0) goto switchD_c060ed6e_default;
        piStack_78 = piVar8;
        if (piVar10[9] == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc060f34a);
          (*pcVar1)();
        }
        iVar3 = *(int *)(piVar10[9] + 0x1c);
        if (iVar3 == 0) {
          uStack_44 = piVar10[0xb];
          uVar7 = 0x80287203;
          uStack_50 = 0;
          uStack_4c = 0;
        }
        else {
          uStack_50 = *(undefined4 *)(iVar3 + 0x30);
          uStack_4c = *(undefined4 *)(iVar3 + 0x34);
          iVar4 = *(int *)(*(int *)(((uint)auStack_a0 & 0xffffe000) + 0xc) + 0x1c) + -0x78;
          piVar10[0xd] = iVar4;
          uStack_44 = piVar10[0xb];
          uVar7 = (*(ushort *)(iVar3 + 0x38) & 0x3fff) >> 6;
          if ((piVar10[0xc] < (int)uVar7) && ((uStack_44 & 1) == 0)) {
            binder_set_nice(piVar10[0xc]);
            uVar7 = 0x80287202;
            uStack_44 = piVar10[0xb];
          }
          else {
            uVar13 = uStack_44 & 1 ^ 1;
            if ((int)uVar7 < iVar4) {
              uVar13 = 1;
            }
            if (uVar13 == 0) {
              uVar7 = 0x80287202;
            }
            else {
              binder_set_nice();
              uStack_44 = piVar10[0xb];
              uVar7 = 0x80287202;
            }
          }
        }
        iStack_48 = piVar10[10];
        iStack_3c = piVar10[0xe];
        if ((int *)piVar10[3] == (int *)0x0) {
          uStack_40 = 0;
        }
        else {
          uVar11 = *(undefined4 *)(*(int *)piVar10[3] + 0x24);
          uVar5 = task_active_pid_ns(*(undefined4 *)(((uint)auStack_a0 & 0xffffe000) + 0xc));
          uStack_40 = __task_pid_nr_ns(uVar11,4,uVar5);
        }
        iVar3 = piVar10[9];
        uStack_38 = *(undefined4 *)(iVar3 + 0x20);
        iStack_30 = *(int *)(param_1 + 0x48) + iVar3 + 0x28;
        uStack_34 = *(undefined4 *)(iVar3 + 0x24);
        iStack_2c = iStack_30 + (*(int *)(iVar3 + 0x20) + 3U & 0xfffffffc);
        iVar3 = __put_user_4(piVar12,*(int *)(((uint)auStack_a0 & 0xffffe000) + 8) + -1,uVar7);
        if (iVar3 != 0) {
          return -0xe;
        }
        piVar8 = *(int **)(((uint)auStack_a0 & 0xffffe000) + 8);
        if (piVar12 + 1 < (int *)0xffffffd8 && piVar12 + 0xb <= piVar8) {
          piVar8 = (int *)0x0;
        }
        if (piVar8 != (int *)0x0) {
          return -0xe;
        }
        iVar3 = arm_copy_to_user(piVar12 + 1,&uStack_50,0x28);
        if (iVar3 != 0) {
          return -0xe;
        }
        iVar3 = (uVar7 & 0xff) * 4;
        *(int *)(iVar3 + -0x3f7b436c) = *(int *)(iVar3 + -0x3f7b436c) + 1;
        *(int *)(param_1 + iVar3 + 0x7c) = *(int *)(param_1 + iVar3 + 0x7c) + 1;
        *(int *)(iVar3 + param_2 + 0x34) = *(int *)(iVar3 + param_2 + 0x34) + 1;
        piVar8 = (int *)piVar10[1];
        iVar3 = *piVar10;
        *(int **)(iVar3 + 4) = piVar8;
        *piVar8 = iVar3;
        *piVar10 = 0x100;
        piVar10[1] = 0x200;
        *(byte *)(piVar10[9] + 0x14) = *(byte *)(piVar10[9] + 0x14) | 2;
        if ((uVar7 == 0x80287202) && (-1 < piVar10[0xb] << 0x1f)) {
          iVar3 = *(int *)(param_2 + 0x18);
          piVar10[6] = param_2;
          piVar10[7] = iVar3;
          iVar3 = (int)piVar12 + (0x2c - iStack_74);
          *(int **)(param_2 + 0x18) = piStack_78;
        }
        else {
          *(undefined4 *)(piVar10[9] + 0x18) = 0;
          kfree(piStack_78);
          _DAT_c084bd50 = _DAT_c084bd50 + 1;
          iVar3 = (int)piVar12 + (0x2c - iStack_74);
        }
        goto LAB_c060f116;
      case 2:
        goto switchD_c060ed6e_caseD_2;
      case 3:
        if (piVar10[8] == 0) {
          if ((piVar10[7] == 0) && (piVar10[9] == 0 && piVar10[10] == 0)) {
            bVar2 = *(byte *)(piVar10 + 0xd);
            if ((bVar2 & 1) == 0) {
              if ((bVar2 & 4) == 0) {
                piVar8 = (int *)piVar10[1];
                iVar3 = *piVar10;
                *(int **)(iVar3 + 4) = piVar8;
                *piVar8 = iVar3;
                *piVar10 = (int)piVar10;
                piVar10[1] = (int)piVar10;
                rb_erase(piVar10 + 3,param_1 + 0xc);
                kfree(piVar10 + -1);
                _DAT_c084bd44 = _DAT_c084bd44 + 1;
                goto switchD_c060ed6e_default;
              }
              uVar7 = 0x8008720a;
              pcVar9 = "BR_DECREFS";
              *(byte *)(piVar10 + 0xd) = bVar2 & 0xfb | (bVar2 & 1) << 2;
            }
            else {
LAB_c060f4a6:
              uVar7 = 0x80087209;
              pcVar9 = "BR_RELEASE";
              *(byte *)(piVar10 + 0xd) = *(byte *)(piVar10 + 0xd) & 0xfe;
            }
          }
          else {
            uVar7 = (uint)*(byte *)(piVar10 + 0xd);
            if ((int)(uVar7 << 0x1d) < 0) {
              if (piVar10[10] != 0) goto LAB_c060f2bc;
              if ((int)(uVar7 << 0x1f) < 0) goto LAB_c060f4a6;
              goto LAB_c060f45c;
            }
LAB_c060f35e:
            uVar7 = 0x80087207;
            *(byte *)(piVar10 + 0xd) = *(byte *)(piVar10 + 0xd) & 0xf3 | 0xc;
            pcVar9 = "BR_INCREFS";
            piVar10[9] = piVar10[9] + 1;
          }
        }
        else {
          uVar7 = (uint)*(byte *)(piVar10 + 0xd);
          if (-1 < (int)(uVar7 << 0x1d)) goto LAB_c060f35e;
LAB_c060f2bc:
          if ((int)(uVar7 << 0x1f) < 0) {
LAB_c060f45c:
            piVar8 = (int *)piVar10[1];
            iVar3 = *piVar10;
            *(int **)(iVar3 + 4) = piVar8;
            *piVar8 = iVar3;
            *piVar10 = (int)piVar10;
            piVar10[1] = (int)piVar10;
            goto switchD_c060ed6e_default;
          }
          pcVar9 = "BR_ACQUIRE";
          uVar7 = 0x80087208;
          *(byte *)(piVar10 + 0xd) = *(byte *)(piVar10 + 0xd) & 0xfc | 3;
          piVar10[10] = piVar10[10] + 1;
        }
        uVar14 = __put_user_4(piVar12,*(int *)(uStack_70 + 8) + -1,uVar7,pcVar9);
        if ((int)uVar14 != 0) {
          return -0xe;
        }
        uVar14 = __put_user_4(piVar12 + 1,(int)((ulonglong)uVar14 >> 0x20),piVar10[0xb]);
        if ((int)uVar14 != 0) {
          return -0xe;
        }
        iVar3 = __put_user_4(piVar12 + 2,(int)((ulonglong)uVar14 >> 0x20),piVar10[0xc]);
        if (iVar3 != 0) {
          return -0xe;
        }
        iVar3 = (uVar7 & 0xff) * 4;
        piVar12 = piVar12 + 3;
        *(int *)(iVar3 + -0x3f7b436c) = *(int *)(iVar3 + -0x3f7b436c) + 1;
        *(int *)(param_1 + iVar3 + 0x7c) = *(int *)(param_1 + iVar3 + 0x7c) + 1;
        *(int *)(iVar3 + param_2 + 0x34) = *(int *)(iVar3 + param_2 + 0x34) + 1;
        goto switchD_c060ed6e_default;
      case 4:
      case 5:
      case 6:
        uVar7 = uStack_64;
        if (piVar10[2] != 6) {
          uVar7 = uStack_6c;
        }
        uVar14 = __put_user_4(piVar12,*(int *)(uStack_70 + 8) + -1,uVar7);
        if ((int)uVar14 != 0) {
          return -0xe;
        }
        iVar3 = __put_user_4(piVar12 + 1,(int)((ulonglong)uVar14 >> 0x20),piVar10[3]);
        if (iVar3 != 0) {
          return -0xe;
        }
        iVar3 = (uVar7 & 0xff) * 4;
        piVar12 = piVar12 + 2;
        *(int *)(iVar3 + -0x3f7b436c) = *(int *)(iVar3 + -0x3f7b436c) + 1;
        *(int *)(param_1 + iVar3 + 0x7c) = *(int *)(param_1 + iVar3 + 0x7c) + 1;
        *(int *)(iVar3 + param_2 + 0x34) = *(int *)(iVar3 + param_2 + 0x34) + 1;
        if (piVar10[2] == 6) {
          piVar8 = (int *)piVar10[1];
          iVar3 = *piVar10;
          *(int **)(iVar3 + 4) = piVar8;
          *piVar8 = iVar3;
          *piVar10 = 0x100;
          piVar10[1] = 0x200;
          kfree(piVar10);
          _DAT_c084bd4c = _DAT_c084bd4c + 1;
        }
        else {
          piVar8 = (int *)piVar10[1];
          iVar3 = *piVar10;
          *(int **)(iVar3 + 4) = piVar8;
          *piVar8 = iVar3;
          iVar3 = *(int *)(param_1 + 0x140);
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar10[1] = param_1 + 0x140;
          *(int **)(param_1 + 0x140) = piVar10;
        }
        if (uVar7 == uStack_6c) goto LAB_c060ee80;
      default:
        goto switchD_c060ed6e_default;
      }
    }
  }
  else if ((*(int *)(param_2 + 0x24) == 0x7201) || (piStack_78 <= piVar12)) {
    iVar3 = param_2 + 0x1c;
    *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) | 0x10;
    mutex_unlock(&DAT_c082de28);
    if (param_6 == 0) {
      if (((iVar3 == *(int *)(param_2 + 0x1c)) && (*(int *)(param_2 + 0x24) == 0x7201)) &&
         (piStack_68 = (int *)binder_has_thread_work_part_0(param_2), piStack_68 == (int *)0x0)) {
        init_wait_entry(&uStack_50,0);
        while (((iVar4 = prepare_to_wait_event(param_2 + 0x2c,&uStack_50,1),
                iVar3 == *(int *)(param_2 + 0x1c) && (*(int *)(param_2 + 0x24) == 0x7201)) &&
               (iVar6 = binder_has_thread_work_part_0(param_2), iVar6 == 0))) {
          if (iVar4 != 0) goto LAB_c060edda;
          schedule();
          if ((_DAT_c083fdc0 != 0) &&
             (iVar4 = freezing_slow_path(*(undefined4 *)(uStack_70 + 0xc)), iVar4 != 0)) {
            __refrigerator(0);
          }
        }
        finish_wait(param_2 + 0x2c,&uStack_50);
        iVar4 = 0;
LAB_c060edda:
        mutex_lock(&DAT_c082de28);
        goto LAB_c060f264;
      }
    }
    else if (((iVar3 == *(int *)(param_2 + 0x1c)) && (*(int *)(param_2 + 0x24) == 0x7201)) &&
            (iVar3 = binder_has_thread_work_part_0(param_2), iVar3 == 0)) {
      mutex_lock(&DAT_c082de28);
      *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) & 0xffffffef;
      return -0xb;
    }
    piStack_68 = (int *)0x0;
    mutex_lock(&DAT_c082de28);
    *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) & 0xffffffef;
    goto LAB_c060ed48;
  }
  if (*(int *)(param_2 + 0x28) != 0x7201) {
    iVar3 = __put_user_4(piVar12,*(int *)(((uint)auStack_a0 & 0xffffe000) + 8) + -1);
    if (iVar3 != 0) {
      return -0xe;
    }
    piVar12 = piVar12 + 1;
    if (extraout_r2 < 0x12) {
      iVar4 = (uint)extraout_r2 * 4;
      iVar3 = *(int *)(iVar4 + -0x3f7b436c);
      *(int *)(param_1 + iVar4 + 0x7c) = *(int *)(param_1 + iVar4 + 0x7c) + 1;
      *(int *)(iVar4 + -0x3f7b436c) = iVar3 + 1;
      *(int *)(iVar4 + param_2 + 0x34) = *(int *)(iVar4 + param_2 + 0x34) + 1;
    }
    if (piStack_78 == piVar12) {
      iVar3 = (int)piStack_78 - iStack_74;
      goto LAB_c060f116;
    }
    *(undefined4 *)(param_2 + 0x28) = 0x7201;
  }
  iVar3 = __put_user_4(piVar12,*(int *)(((uint)auStack_a0 & 0xffffe000) + 8) + -1,
                       *(undefined4 *)(param_2 + 0x24));
  if (iVar3 != 0) {
    return -0xe;
  }
  if (extraout_r2_00 < 0x12) {
    iVar4 = (uint)extraout_r2_00 * 4;
    iVar3 = *(int *)(iVar4 + -0x3f7b436c);
    *(int *)(param_1 + iVar4 + 0x7c) = *(int *)(param_1 + iVar4 + 0x7c) + 1;
    *(int *)(iVar4 + -0x3f7b436c) = iVar3 + 1;
    *(int *)(iVar4 + param_2 + 0x34) = *(int *)(iVar4 + param_2 + 0x34) + 1;
  }
  iVar3 = (int)piVar12 + (4 - iStack_74);
  *(undefined4 *)(param_2 + 0x24) = 0x7201;
LAB_c060f116:
  *param_5 = iVar3;
  if (*(int *)(param_1 + 0x14c) + *(int *)(param_1 + 0x154) != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x148) <= *(int *)(param_1 + 0x150)) {
    return 0;
  }
  if ((*(uint *)(param_2 + 0x14) & 3) == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
  iVar3 = __put_user_4(iStack_74,*(int *)(((uint)auStack_a0 & 0xffffe000) + 8) + -1,0x720d);
  if (iVar3 == 0) {
    *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
    _DAT_c084bcc8 = _DAT_c084bcc8 + 1;
    *(int *)(param_2 + 0x68) = *(int *)(param_2 + 0x68) + 1;
    return 0;
  }
  return -0xe;
switchD_c060ed6e_caseD_2:
  iVar3 = __put_user_4(piVar12,*(int *)(uStack_70 + 8) + -1,0x7206);
  if (iVar3 != 0) {
    return -0xe;
  }
  *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
  _DAT_c084bcac = _DAT_c084bcac + 1;
  piVar12 = piVar12 + 1;
  *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + 1;
  piVar8 = (int *)piVar10[1];
  iVar3 = *piVar10;
  *(int **)(iVar3 + 4) = piVar8;
  *piVar8 = iVar3;
  *piVar10 = 0x100;
  piVar10[1] = 0x200;
  kfree(piVar10);
  _DAT_c084bd54 = _DAT_c084bd54 + 1;
  if (param_2 + 0x1c != *(int *)(param_2 + 0x1c)) goto LAB_c060ed58;
LAB_c060ef54:
  if ((int *)(param_1 + 0x6c) == *(int **)(param_1 + 0x6c)) {
    uVar7 = 0;
  }
  else {
    uVar7 = (uint)piStack_68 & 1;
  }
  if (uVar7 == 0) {
    iVar3 = (int)piVar12 - iStack_74;
    if ((iVar3 != 4) || (*(int *)(param_2 + 0x14) << 0x1a < 0)) goto LAB_c060f116;
    goto LAB_c060ecfc;
  }
  piVar10 = *(int **)(param_1 + 0x6c);
  goto LAB_c060ed5a;
}
