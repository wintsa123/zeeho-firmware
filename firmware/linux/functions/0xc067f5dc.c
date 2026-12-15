// 功能：/proc/net/route序列遍历起点：根据请求的table id取fib表并用leaf_walk_rcu定位起始路由。
// 名称：fib_route_seq_start
// 地址：0xc067f5dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int * fib_route_seq_start(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;

  piVar7 = *(int **)(param_1 + 0x48);
  iVar1 = fib_get_table(&DAT_c082e2c8,0xfe);
  piVar2 = (int *)0x0;
  if (iVar1 != 0) {
    *piVar7 = iVar1;
    piVar7[1] = *(int *)(iVar1 + 0x18);
    uVar5 = *param_2;
    uVar6 = param_2[1];
    if (uVar5 != 0 || uVar6 != 0) {
      uVar3 = piVar7[2];
      iVar1 = piVar7[3];
      if ((int)((uVar6 - iVar1) - (uint)(uVar5 < uVar3)) < 0 ==
          (SBORROW4(uVar6,iVar1) != SBORROW4(uVar6 - iVar1,(uint)(uVar5 < uVar3))) &&
          (int)(uint)(uVar3 == 0) <= iVar1) {
        iVar4 = piVar7[4];
      }
      else {
        uVar3 = 1;
        iVar1 = 0;
        piVar7[2] = 1;
        piVar7[3] = 0;
        iVar4 = 0;
      }
      iVar8 = uVar5 - uVar3;
      iVar1 = (uVar6 - iVar1) - (uint)(uVar5 < uVar3);
      do {
        piVar2 = (int *)leaf_walk_rcu(piVar7 + 1,iVar4);
        if (piVar2 == (int *)0x0) break;
        if (iVar1 < (int)(uint)(iVar8 == 0)) {
          piVar7[4] = *piVar2;
          return piVar2;
        }
        uVar5 = piVar7[2];
        iVar4 = *piVar2;
        piVar7[2] = uVar5 + 1;
        bVar9 = iVar8 != 0;
        iVar8 = iVar8 + -1;
        iVar1 = iVar1 + -1 + (uint)bVar9;
        iVar4 = iVar4 + 1;
        piVar7[3] = piVar7[3] + (uint)(0xfffffffe < uVar5);
      } while (iVar4 != 0);
      piVar7[2] = 0;
      piVar7[3] = 0;
      return (int *)0x0;
    }
    piVar2 = (int *)0x1;
    piVar7[2] = uVar5;
    piVar7[3] = uVar6;
    piVar7[4] = -1;
  }
  return piVar2;
}
