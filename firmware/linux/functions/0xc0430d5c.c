// 功能：提交新凭据：校验新旧 cred 与当前任务关系，切换 current->cred，更新 dumpable、keyring、user/group 进程计数并释放旧凭据。
// 名称：commit_creds
// 地址：0xc0430d5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 commit_creds(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  undefined *puVar4;
  undefined *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uStack_18;

  iVar7 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
  piVar6 = *(int **)(iVar7 + 0x304);
  uStack_18 = param_4;
  if ((*(int **)(iVar7 + 0x308) != piVar6) || (*param_1 < 1)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0430eb8);
    (*pcVar1)();
  }
  HintPreloadData(param_1);
  param_1[0x1c] = 0;
  do {
    ExclusiveAccess(param_1);
    bVar2 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar2);
  *param_1 = *param_1 + 1;
  if ((((param_1[5] == piVar6[5]) && (param_1[6] == piVar6[6])) && (param_1[7] == piVar6[7])) &&
     (piVar6[8] == param_1[8])) {
    puVar4 = (undefined *)param_1[0x1a];
    if ((undefined *)piVar6[0x1a] == puVar4) {
      if ((param_1[0xd] & ~piVar6[0xd]) == 0 && (param_1[0xc] & ~piVar6[0xc]) == 0)
      goto LAB_c0430dca;
    }
    else if (puVar4 != &DAT_c0808774) {
      do {
        puVar5 = *(undefined **)(puVar4 + 0xc4);
        if (((undefined *)piVar6[0x1a] == puVar5) && (piVar6[5] == *(int *)(puVar4 + 0xcc)))
        goto LAB_c0430dca;
        puVar4 = puVar5;
      } while (puVar5 != &DAT_c0808774);
    }
  }
  if (*(int *)(iVar7 + 0x178) != 0) {
    set_dumpable(*(int *)(iVar7 + 0x178),_DAT_c084383c);
  }
  *(undefined4 *)(iVar7 + 0x1a4) = 0;
  if (param_1[7] == piVar6[7]) {
    if (param_1[8] == piVar6[8]) goto LAB_c0430dca;
  }
  else {
    key_fsuid_changed(iVar7);
    if (param_1[8] == piVar6[8]) goto LAB_c0430dca;
  }
  key_fsgid_changed(iVar7);
LAB_c0430dca:
  if (param_1[0x19] != piVar6[0x19]) {
    piVar3 = (int *)(param_1[0x19] + 4);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = *piVar3 + 1;
  }
  *(int **)(iVar7 + 0x304) = param_1;
  *(int **)(iVar7 + 0x308) = param_1;
  if (param_1[0x19] != piVar6[0x19]) {
    piVar3 = (int *)(piVar6[0x19] + 4);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = *piVar3 + -1;
  }
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar7 = *piVar6;
    bVar2 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar2);
  *piVar6 = iVar7 + -1;
  if (iVar7 + -1 == 0) {
    __put_cred(piVar6);
  }
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar7 = *piVar6;
    bVar2 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar2);
  *piVar6 = iVar7 + -1;
  if (iVar7 + -1 == 0) {
    __put_cred(piVar6);
    return 0;
  }
  return 0;
}
