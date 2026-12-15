// 功能：把发送方的 SCM 凭证/fds 附着到 skb：校验权限并复制文件描述符，标记 inflight。
// 名称：unix_scm_to_skb
// 地址：0xc0694ec4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint unix_scm_to_skb(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  short *psVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_18;

  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)0x0) {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  *(int **)(param_2 + 0x18) = piVar4;
  *(undefined4 *)(param_2 + 0x1c) = param_1[3];
  *(undefined4 *)(param_2 + 0x20) = param_1[4];
  *(undefined4 *)(param_2 + 0x24) = 0;
  psVar2 = (short *)param_1[1];
  if (psVar2 == (short *)0x0) {
    param_3 = 0;
  }
  else {
    param_3 = param_3 & 1;
  }
  if (param_3 == 0) {
    uVar6 = 0;
    goto LAB_c0694f02;
  }
  iVar5 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
  uStack_18 = param_4;
  if (*(uint *)(*(int *)(iVar5 + 0x338) + 0x218) <
      *(uint *)(*(int *)(*(int *)(iVar5 + 0x308) + 100) + 0x1c)) {
    iVar5 = capable(0x18);
    if ((iVar5 != 0) || (iVar5 = capable(0x15), iVar5 != 0)) {
      psVar2 = (short *)param_1[1];
      goto LAB_c0694f2e;
    }
LAB_c0694f9e:
    uVar6 = 0xffffff93;
  }
  else {
LAB_c0694f2e:
    uVar6 = 0;
    iVar5 = *psVar2 + -1;
    if (-1 < *psVar2 + -1) {
      while( true ) {
        iVar3 = unix_get_socket(*(undefined4 *)(psVar2 + (iVar5 + 2) * 2));
        if ((iVar3 != 0) && (uVar6 < *(byte *)(iVar3 + 0x1fc))) {
          uVar6 = (uint)*(byte *)(iVar3 + 0x1fc);
        }
        if (iVar5 == 0) break;
        psVar2 = (short *)param_1[1];
        iVar5 = iVar5 + -1;
      }
      if (4 < uVar6) goto LAB_c0694f9e;
      psVar2 = (short *)param_1[1];
    }
    iVar5 = scm_fp_dup(psVar2);
    *(int *)(param_2 + 0x24) = iVar5;
    if (iVar5 != 0) {
      psVar2 = (short *)param_1[1];
      iVar5 = *psVar2 + -1;
      if (-1 < *psVar2 + -1) {
        while( true ) {
          unix_inflight(*(undefined4 *)(psVar2 + 2),*(undefined4 *)(psVar2 + (iVar5 + 2) * 2));
          if (iVar5 == 0) break;
          psVar2 = (short *)param_1[1];
          iVar5 = iVar5 + -1;
        }
      }
      *(undefined4 *)(param_2 + 0x4c) = 0xc0694e89;
      return uVar6;
    }
    uVar6 = 0xfffffff4;
  }
LAB_c0694f02:
  *(undefined4 *)(param_2 + 0x4c) = 0xc0694e89;
  return uVar6;
}
