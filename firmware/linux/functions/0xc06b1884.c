// 功能：从 IPv6 组播组的源过滤表中删除一个源：递减对应计数器，计数归零时摘除源项，非 MLDv1 模式下把仍在使用的源移入旧列表。
// 名称：ip6_mc_del1_src
// 地址：0xc06b1884
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6_mc_del1_src(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r2;
  int *piVar4;
  int *piVar5;

  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    piVar1 = *(int **)(param_1 + 0x18);
    piVar5 = (int *)0x0;
    do {
      piVar4 = piVar1;
      if (((*param_3 == piVar4[1] && param_3[1] == piVar4[2]) && piVar4[3] == param_3[2]) &&
          piVar4[4] == param_3[3]) {
        if (piVar4[param_2 + 5] == 0) {
          return 0xfffffffd;
        }
        piVar4[param_2 + 5] = piVar4[param_2 + 5] + -1;
        if (piVar4[6] == 0) {
          if (piVar4[5] != 0) {
            return 0;
          }
          uVar3 = *(undefined4 *)(param_1 + 0x10);
          if (piVar5 == (int *)0x0) {
            *(int *)(param_1 + 0x18) = *piVar4;
          }
          else {
            *piVar5 = *piVar4;
          }
          if (((*(char *)((int)piVar4 + 0x1d) != '\0') && (-1 < *(int *)(param_1 + 0x48) << 0x1c))
             && (iVar2 = mld_in_v1_mode(uVar3), iVar2 == 0)) {
            *(undefined1 *)((int)piVar4 + 0x1e) = *(undefined1 *)(extraout_r2 + 0x14);
            *piVar4 = *(int *)(param_1 + 0x1c);
            *(int **)(param_1 + 0x1c) = piVar4;
            return 1;
          }
          kfree(piVar4);
        }
        return 0;
      }
      piVar1 = (int *)*piVar4;
      piVar5 = piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  return 0xfffffffd;
}
