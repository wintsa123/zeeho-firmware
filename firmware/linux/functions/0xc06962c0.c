// 功能：按需在 skb 上附加发送方凭证（SO_PASSCRED/SCM_CREDENTIALS），填写 pid、uid/gid。
// 名称：maybe_add_creds
// 地址：0xc06962c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void maybe_add_creds(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_84 [128];

  if ((*(int *)(param_1 + 0x18) != 0) ||
     (((-1 < *(int *)(param_2 + 8) << 0x1c && (*(int *)(param_3 + 0x184) != 0)) &&
      (-1 < *(int *)(*(int *)(param_3 + 0x184) + 8) << 0x1c)))) {
    return;
  }
  piVar2 = *(int **)(*(int *)(*(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) + 0x208) +
                    0x224);
  if (piVar2 != (int *)0x0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  *(int **)(param_1 + 0x18) = piVar2;
  iVar3 = *(int *)(*(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) + 0x308);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar3 + 4);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar3 + 8);
  return;
}
