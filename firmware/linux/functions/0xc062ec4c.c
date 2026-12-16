// 功能：邻居表遍历的 next 回调：从当前哈希桶继续查找下一个符合条件的邻居，跳过不匹配项并递增引用计数，遍历完所有桶返回 NULL。
// 名称：neigh_get_next
// 地址：0xc062ec4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * neigh_get_next(int param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;

  iVar4 = *(int *)(param_1 + 0x48);
  piVar5 = *(int **)(iVar4 + 4);
  if ((*(code **)(iVar4 + 8) == (code *)0x0) ||
     (iVar1 = (**(code **)(iVar4 + 8))(iVar4), iVar1 == 0)) {
    do {
      while( true ) {
        param_2 = (undefined4 *)*param_2;
        while (param_2 == (undefined4 *)0x0) {
          uVar3 = *(int *)(iVar4 + 0xc) + 1;
          *(uint *)(iVar4 + 0xc) = uVar3;
          if (uVar3 >> (piVar5[1] & 0xffU) != 0) {
            return (undefined4 *)0x0;
          }
          param_2 = *(undefined4 **)(*piVar5 + uVar3 * 4);
        }
        pcVar2 = *(code **)(iVar4 + 8);
        if (pcVar2 == (code *)0x0) break;
        iVar1 = (*pcVar2)(iVar4,param_2,param_3,pcVar2,param_4);
        if (iVar1 != 0) {
          return param_2;
        }
      }
      if (-1 < *(int *)(iVar4 + 0x10) << 0x1d) {
        if (param_3 == (int *)0x0) {
          return param_2;
        }
        goto LAB_c062ec9a;
      }
    } while ((*(byte *)((int)param_2 + 0x49) & 0xbf) == 0);
    if (param_3 != (int *)0x0) {
LAB_c062ec9a:
      iVar4 = *param_3;
      *param_3 = iVar4 + -1;
      param_3[1] = param_3[1] + -1 + (uint)(iVar4 != 0);
      return param_2;
    }
  }
  return param_2;
}
