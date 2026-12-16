// 功能：按键 id 查找用户密钥：处理 KEY_SPEC_THREAD/PROCESS/SESSION/USER 等特殊 id（按需安装或创建 keyring、加入会话），调用 key_lookup 获取 key 后校验权限、有效性并返回带引用的 key。
// 名称：lookup_user_key
// 地址：0xc050250c
// 组件：Linux
// 反编译器：Ghidra 12.2

int * lookup_user_key(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int aiStack_78 [5];
  int iStack_64;
  char *pcStack_60;
  size_t sStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  undefined4 uStack_44;

  mmioset(&iStack_64,0,0x3c);
  uStack_54 = 0xc0502051;
  uStack_44 = 1;
LAB_c0502542:
  piStack_58 = *(int **)(*(int *)(((uint)aiStack_78 & 0xffffe000) + 0xc) + 0x308);
  HintPreloadData(piStack_58);
  piStack_58[0x1c] = 0;
  do {
    ExclusiveAccess(piStack_58);
    bVar1 = (bool)hasExclusiveAccess(piStack_58);
  } while (!bVar1);
  *piStack_58 = *piStack_58 + 1;
  switch(param_1) {
  case -8:
    if (piStack_58[0x18] == 0) {
LAB_c050269e:
      piVar2 = (int *)0xffffff82;
    }
    else {
      down_read(piStack_58[0x18] + 0x14);
      iVar6 = piStack_58[0x18];
      if (-1 < *(int *)(iVar6 + 0x44) << 0x1e) {
        piVar4 = *(int **)(*(int *)(iVar6 + 0x54) + 4);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        piVar5 = (int *)((uint)piVar4 | 1);
        up_read(piStack_58[0x18] + 0x14);
        if (piVar4 != (int *)0x0) goto LAB_c05025c8;
LAB_c05026d8:
        piVar2 = (int *)0xffffff82;
        goto LAB_c0502580;
      }
      piVar2 = (int *)0xffffff80;
      up_read(iVar6 + 0x14);
    }
    goto LAB_c0502580;
  case -7:
    piVar4 = (int *)piStack_58[0x18];
    if (piVar4 == (int *)0x0) goto LAB_c050269e;
    break;
  case -6:
    goto switchD_c050256a_caseD_fffffffa;
  case -5:
    piVar4 = *(int **)(piStack_58[0x19] + 0x28);
    if (piVar4 == (int *)0x0) {
      iVar6 = install_user_keyrings();
      if (iVar6 < 0) goto LAB_c05026d8;
      piVar4 = *(int **)(piStack_58[0x19] + 0x28);
    }
    break;
  case -4:
    piVar4 = *(int **)(piStack_58[0x19] + 0x24);
    if (piVar4 == (int *)0x0) {
      iVar6 = install_user_keyrings();
      if (iVar6 < 0) goto LAB_c05026d8;
      piVar4 = *(int **)(piStack_58[0x19] + 0x24);
    }
    break;
  case -3:
    if (piStack_58[0x15] == 0) {
      iVar6 = install_user_keyrings();
      if (iVar6 < 0) goto LAB_c05026d8;
      if (param_2 << 0x1f < 0) goto LAB_c05026ce;
      uVar7 = *(undefined4 *)(piStack_58[0x19] + 0x28);
      iVar6 = prepare_creds();
      if (iVar6 == 0) goto LAB_c05026d8;
      iVar3 = install_session_keyring_to_cred(iVar6,uVar7);
      if (iVar3 < 0) {
        abort_creds(iVar6);
        piVar2 = (int *)0xffffff82;
        goto LAB_c0502580;
      }
      iVar6 = commit_creds();
    }
    else {
      if ((piStack_58[0x15] != *(int *)(piStack_58[0x19] + 0x28)) || (-1 < param_2 << 0x1f)) {
        piVar4 = (int *)piStack_58[0x15];
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        piVar5 = (int *)((uint)piVar4 | 1);
        goto LAB_c05025c8;
      }
LAB_c05026ce:
      iVar6 = join_session_keyring(0);
    }
    if (-1 < iVar6) goto LAB_c0502622;
    goto LAB_c05026d8;
  case -2:
    piVar4 = (int *)piStack_58[0x16];
    if (piVar4 == (int *)0x0) {
      if (-1 < param_2 << 0x1f) goto LAB_c050269e;
      iVar6 = prepare_creds();
      if (iVar6 == 0) {
LAB_c05027dc:
        piVar2 = (int *)&DAT_fffffff4;
      }
      else if ((*(int *)(iVar6 + 0x58) == 0) &&
              (piVar2 = (int *)install_process_keyring_to_cred_part_0(), (int)piVar2 < 0)) {
LAB_c050266a:
        abort_creds(iVar6);
      }
      else {
LAB_c0502616:
        piVar2 = (int *)commit_creds(iVar6);
        if (-1 < (int)piVar2) goto LAB_c0502622;
      }
      goto LAB_c0502580;
    }
    break;
  case -1:
    piVar4 = (int *)piStack_58[0x17];
    if (piVar4 == (int *)0x0) {
      if (param_2 << 0x1f < 0) {
        iVar6 = prepare_creds();
        if (iVar6 == 0) goto LAB_c05027dc;
        if ((*(int *)(iVar6 + 0x5c) == 0) &&
           (piVar2 = (int *)install_thread_keyring_to_cred_part_0(), (int)piVar2 < 0))
        goto LAB_c050266a;
        goto LAB_c0502616;
      }
      goto LAB_c050269e;
    }
    break;
  default:
    if (param_1 < 1) {
switchD_c050256a_caseD_fffffffa:
      piVar2 = (int *)&DAT_ffffffea;
    }
    else {
      piVar4 = (int *)key_lookup(param_1);
      if (piVar4 < (int *)0xfffff001) {
        iStack_64 = piVar4[0x12];
        pcStack_60 = (char *)piVar4[0x13];
        sStack_5c = strlen(pcStack_60);
        piStack_50 = piVar4;
        piVar5 = (int *)search_process_keyrings(&iStack_64);
        if (piVar5 < (int *)0xfffff001) {
          key_put(piVar4);
        }
        else {
          piVar5 = piVar4;
        }
        goto LAB_c05025c8;
      }
      piVar2 = piVar4;
    }
    goto LAB_c0502580;
  }
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  piVar5 = (int *)((uint)piVar4 | 1);
LAB_c05025c8:
  piVar2 = piVar5;
  if (param_2 << 0x1d < 0) goto LAB_c0502580;
  if (param_2 << 0x1e < 0) {
    if ((param_3 == 0) || (piVar2 = (int *)key_validate(piVar4), -1 < (int)piVar2)) {
LAB_c05025da:
      piVar2 = (int *)key_task_permission(piVar5,piStack_58,param_3);
      if (-1 < (int)piVar2) {
        current_kernel_time64(aiStack_78);
        piVar4[0xb] = aiStack_78[0];
        piVar2 = piVar5;
        goto LAB_c0502580;
      }
    }
  }
  else {
    piVar2 = (int *)wait_for_key_construction(piVar4,1);
    if ((piVar2 != (int *)0xfffffe00) && ((piVar2 == (int *)0x0 || (param_3 == 0)))) {
      if ((short)piVar4[0x10] != 0) goto LAB_c05025da;
      piVar2 = (int *)0xfffffffb;
    }
  }
  key_put((uint)piVar5 & 0xfffffffe);
LAB_c0502580:
  HintPreloadData(piStack_58);
  do {
    ExclusiveAccess(piStack_58);
    iVar6 = *piStack_58;
    bVar1 = (bool)hasExclusiveAccess(piStack_58);
  } while (!bVar1);
  *piStack_58 = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    __put_cred();
    return piVar2;
  }
  return piVar2;
LAB_c0502622:
  HintPreloadData(piStack_58);
  do {
    ExclusiveAccess(piStack_58);
    iVar6 = *piStack_58;
    bVar1 = (bool)hasExclusiveAccess(piStack_58);
  } while (!bVar1);
  *piStack_58 = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    __put_cred();
  }
  goto LAB_c0502542;
}
