// 功能：在RCU读保护下判断本机是否加入某组播组（可带源地址）：遍历inetdev的mc_list匹配地址与源过滤状态，用于组播接收过滤。
// 名称：ip_check_mc_rcu
// 地址：0xc067ca60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

bool ip_check_mc_rcu(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  bool bVar3;

  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 == 0) {
      bVar3 = false;
    }
    else {
      do {
        if (*(int *)(iVar1 + 4) == param_2) {
          if (param_3 == 0 || param_4 == 2) {
            return true;
          }
          goto LAB_c067caae;
        }
        iVar1 = *(int *)(iVar1 + 0x1c);
        bVar3 = false;
      } while (iVar1 != 0);
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + ((uint)(param_2 * 0x61c88647) >> 0x17) * 4);
    if (iVar1 == 0) {
      bVar3 = false;
    }
    else {
      while (*(int *)(iVar1 + 4) != param_2) {
        iVar1 = *(int *)(iVar1 + 0x20);
        if (iVar1 == 0) {
          return false;
        }
      }
      if (param_3 == 0 || param_4 == 2) {
        return true;
      }
LAB_c067caae:
      for (piVar2 = *(int **)(iVar1 + 0xc); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        if (piVar2[1] == param_3) {
          if (piVar2[3] == 0) {
            return piVar2[2] != *(int *)(iVar1 + 0x14);
          }
          return true;
        }
      }
      bVar3 = *(int *)(iVar1 + 0x14) != 0;
    }
  }
  return bVar3;
}
