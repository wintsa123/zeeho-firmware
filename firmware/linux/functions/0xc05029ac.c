// 功能：为 request_key 确定目标 keyring：根据 cred->jit_keyring 类型选择线程/进程/会话/用户 keyring，必要时安装或创建，并通过 key_task_permission 校验写权限，返回带引用的目标 keyring。
// 名称：construct_get_dest_keyring
// 地址：0xc05029ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int construct_get_dest_keyring(undefined4 *param_1)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_98 [128];

  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)0x0) {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + 1;
    goto LAB_c05029cc;
  }
  iVar5 = *(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x308);
  switch(*(undefined1 *)(iVar5 + 0x50)) {
  case 0:
  case 7:
    break;
  case 1:
    goto switchD_c05029ee_caseD_1;
  case 2:
    goto switchD_c05029ee_caseD_2;
  case 3:
    goto switchD_c05029ee_caseD_3;
  case 4:
    piVar3 = *(int **)(*(int *)(iVar5 + 100) + 0x24);
    goto joined_r0xc0502aba;
  case 5:
    goto switchD_c05029ee_caseD_5;
  default:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0502abe);
    (*pcVar1)();
  }
  iVar6 = *(int *)(iVar5 + 0x60);
  if (iVar6 != 0) {
    iVar7 = iVar6 + 0x14;
    down_read(iVar7);
    if ((-1 < *(int *)(iVar6 + 0x44) << 0x1e) &&
       (piVar3 = *(int **)(*(int *)(iVar6 + 0x54) + 4), piVar3 != (int *)0x0)) {
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = *piVar3 + 1;
      up_read(iVar7);
      piVar4 = piVar3;
      goto LAB_c05029cc;
    }
    up_read(iVar7);
  }
switchD_c05029ee_caseD_1:
  piVar3 = *(int **)(iVar5 + 0x5c);
  if (piVar3 == (int *)0x0) {
switchD_c05029ee_caseD_2:
    piVar3 = *(int **)(iVar5 + 0x58);
    if (piVar3 != (int *)0x0) goto LAB_c0502a04;
switchD_c05029ee_caseD_3:
    piVar3 = *(int **)(iVar5 + 0x54);
    if (piVar3 != (int *)0x0) {
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = *piVar3 + 1;
    }
    if (piVar3 == (int *)0x0) {
switchD_c05029ee_caseD_5:
      piVar3 = *(int **)(*(int *)(iVar5 + 100) + 0x28);
joined_r0xc0502aba:
      if (piVar3 == (int *)0x0) goto LAB_c05029cc;
      goto LAB_c0502a04;
    }
    piVar4 = piVar3;
  }
  else {
LAB_c0502a04:
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = *piVar3 + 1;
    piVar4 = piVar3;
  }
  iVar5 = key_task_permission((uint)piVar4 | 1,
                              *(undefined4 *)
                               (*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x308),4)
  ;
  if (iVar5 != 0) {
    key_put(piVar4);
    return iVar5;
  }
LAB_c05029cc:
  *param_1 = piVar4;
  return 0;
}
