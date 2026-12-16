// 功能：复制 creds。
// 名称：copy_creds
// 地址：0xc0431094
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 copy_creds(int param_1,uint param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar2 = *(int **)(param_1 + 0x308);
  if ((piVar2[0x17] == 0) && ((int)(param_2 << 0xf) < 0)) {
    piVar2[0x1c] = 0;
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    piVar3 = *(int **)(param_1 + 0x308);
    *(int **)(param_1 + 0x304) = piVar2;
    HintPreloadData(piVar3);
    piVar3[0x1c] = 0;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    piVar2 = (int *)(*(int *)(*(int *)(param_1 + 0x308) + 100) + 4);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    return 0;
  }
  piVar2 = (int *)prepare_creds();
  if (piVar2 == (int *)0x0) {
    return 0xfffffff4;
  }
  if ((param_2 & 0x10000000) != 0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __put_cred();
      return 0xffffffea;
    }
    return 0xffffffea;
  }
  if (piVar2[0x17] == 0) {
    if ((int)(param_2 << 0xf) < 0) goto LAB_c04310d2;
  }
  else {
    key_put();
    piVar2[0x17] = 0;
    if ((int)(param_2 << 0xf) < 0) {
      install_thread_keyring_to_cred(piVar2);
      goto LAB_c04310d2;
    }
  }
  key_put(piVar2[0x16]);
  piVar2[0x16] = 0;
LAB_c04310d2:
  piVar3 = (int *)(piVar2[0x19] + 4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  HintPreloadData(piVar2);
  piVar2[0x1c] = 0;
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  *(int **)(param_1 + 0x304) = piVar2;
  *(int **)(param_1 + 0x308) = piVar2;
  return 0;
}
