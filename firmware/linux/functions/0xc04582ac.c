// 功能：获取指定 cgroup 上某子系统（带 enable 位）的有效 css：若当前 css 未启用则沿父链上溯；取得后递增 css 的在线引用计数，必要时走原子计数路径。
// 名称：cgroup_get_e_css
// 地址：0xc04582ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04582d8) */

void cgroup_get_e_css(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  do {
    iVar2 = param_1;
    if (param_2 != 0) {
      iVar2 = *(int *)(param_1 + (*(int *)(param_2 + 0x44) + 0x23) * 4);
    }
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x3c) << 0x1f < 0) {
        return;
      }
      piVar3 = *(int **)(iVar2 + 0xc);
      if (((uint)piVar3 & 3) == 0) {
        disableIRQinterrupts();
        *piVar3 = *piVar3 + 1;
        return;
      }
      if ((*(uint *)(iVar2 + 0xc) & 2) == 0) {
        piVar3 = (int *)(iVar2 + 8);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          if (iVar2 == 0) goto LAB_c045834c;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + 1;
LAB_c045834c:
        if (iVar2 != 0) {
          return;
        }
      }
    }
    param_1 = *(int *)(param_1 + 0x24);
    if (param_1 == 0) {
      iVar2 = (&DAT_c0817554)[*(int *)(param_2 + 0x44)];
      if (-1 < *(int *)(iVar2 + 0x3c) << 0x1f) {
        piVar3 = *(int **)(iVar2 + 0xc);
        if (((uint)piVar3 & 3) == 0) {
          disableIRQinterrupts();
          *piVar3 = *piVar3 + 1;
        }
        else {
          piVar3 = (int *)(iVar2 + 8);
          HintPreloadData(piVar3);
          do {
            ExclusiveAccess(piVar3);
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
        }
      }
      return;
    }
  } while( true );
}
