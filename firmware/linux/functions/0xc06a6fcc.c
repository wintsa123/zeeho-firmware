// 功能：驱动 FIB6 树遍历状态机：按当前状态推进节点并调用处理回调，完成或遇到叶节点时返回。
// 名称：fib6_walk_continue
// 地址：0xc06a6fcc
// 组件：Linux
// 反编译器：Ghidra 12.2

int fib6_walk_continue(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  piVar1 = *(int **)(param_1 + 0xc);
joined_r0xc06a6fde:
  do {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (*(char *)(param_1 + 0x18) != '\0') {
      if (*(int **)(param_1 + 8) == piVar1) break;
      if (-1 < (int)((uint)*(ushort *)((int)piVar1 + 0x12) << 0x1d)) goto LAB_c06a707a;
      uVar2 = *(uint *)(param_1 + 0x14);
      if (1 < uVar2) goto LAB_c06a6ff8;
      goto LAB_c06a707e;
    }
LAB_c06a707a:
    uVar2 = *(uint *)(param_1 + 0x14);
LAB_c06a6ff8:
    switch(uVar2) {
    case 0:
      goto switchD_c06a6ffc_caseD_0;
    case 1:
      goto switchD_c06a6ffc_caseD_1;
    case 2:
      goto switchD_c06a6ffc_caseD_2;
    case 3:
      goto switchD_c06a6ffc_caseD_3;
    }
  } while( true );
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 0:
switchD_c06a6ffc_caseD_0:
    piVar3 = (int *)piVar1[1];
    if (piVar3 != (int *)0x0) goto LAB_c06a704a;
    *(undefined4 *)(param_1 + 0x14) = 1;
  case 1:
switchD_c06a6ffc_caseD_1:
    piVar3 = (int *)piVar1[2];
    if (piVar3 != (int *)0x0) {
LAB_c06a704a:
      *(int **)(param_1 + 0xc) = piVar3;
      *(undefined4 *)(param_1 + 0x14) = 0;
      piVar1 = piVar3;
      goto joined_r0xc06a6fde;
    }
LAB_c06a707e:
    *(undefined4 *)(param_1 + 0x14) = 2;
    iVar4 = piVar1[3];
    *(int *)(param_1 + 0x10) = iVar4;
    break;
  case 2:
switchD_c06a6ffc_caseD_2:
    iVar4 = *(int *)(param_1 + 0x10);
    break;
  case 3:
    goto LAB_c06a703c;
  default:
    goto joined_r0xc06a6fde;
  }
  if ((iVar4 != 0) && ((int)((uint)*(ushort *)((int)piVar1 + 0x12) << 0x1d) < 0)) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar4 = (**(code **)(param_1 + 0x24))(param_1);
      if (iVar4 != 0) {
        return iVar4;
      }
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      piVar1 = *(int **)(param_1 + 0xc);
      goto joined_r0xc06a6fde;
    }
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  }
  *(undefined4 *)(param_1 + 0x14) = 3;
switchD_c06a6ffc_caseD_3:
  if (*(int **)(param_1 + 8) == piVar1) {
    return 0;
  }
  piVar3 = (int *)*piVar1;
  *(int **)(param_1 + 0xc) = piVar3;
  if ((int *)piVar3[1] == piVar1) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    piVar1 = piVar3;
  }
  else if ((int *)piVar3[2] == piVar1) {
    *(undefined4 *)(param_1 + 0x14) = 2;
    *(int *)(param_1 + 0x10) = piVar3[3];
    piVar1 = piVar3;
  }
  else {
    warn_slowpath_null("net/ipv6/ip6_fib.c",0x64d);
    piVar1 = *(int **)(param_1 + 0xc);
  }
  goto joined_r0xc06a6fde;
LAB_c06a703c:
  return 0;
}
