// 功能：增加用户命名空间计数：定位对应 ucounts 结构，关中断检查上限并原子加一，缺失时分配计数节点，失败回滚。
// 名称：inc_ucount
// 地址：0xc0432120
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0432154) */
/* WARNING: Removing unreachable block (ram,0xc0432242) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * inc_ucount(int param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;

  uVar10 = (uint)((param_1 + param_2) * 0x61c88647) >> 0x16;
  disableIRQinterrupts();
  for (piVar8 = *(int **)(uVar10 * 4 + -0x3f7c7acc); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8)
  {
    if ((param_2 == piVar8[3]) && (param_1 == piVar8[2])) goto LAB_c043216c;
  }
  enableIRQinterrupts();
  piVar4 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (piVar4 != (int *)0x0) {
    piVar4[2] = param_1;
    piVar4[3] = param_2;
    piVar4[4] = 0;
    disableIRQinterrupts();
    iVar5 = *(int *)(uVar10 * 4 + -0x3f7c7acc);
    for (piVar8 = (int *)iVar5; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      if ((param_2 == piVar8[3]) && (param_1 == piVar8[2])) {
        kfree();
        goto LAB_c043216c;
      }
    }
    *piVar4 = iVar5;
    if (iVar5 != 0) {
      *(int **)(iVar5 + 4) = piVar4;
    }
    *(int **)(uVar10 * 4 + -0x3f7c7acc) = piVar4;
    piVar4[1] = uVar10 * 4 + -0x3f7c7acc;
    piVar8 = piVar4;
LAB_c043216c:
    if (piVar8[4] != 0x7fffffff) {
      piVar8[4] = piVar8[4] + 1;
      enableIRQinterrupts();
      piVar4 = piVar8;
      do {
        iVar9 = piVar4[2];
        piVar6 = piVar4 + param_3 + 5;
        iVar11 = *(int *)(iVar9 + (param_3 + 0x4c) * 4);
        iVar5 = piVar4[param_3 + 5];
        while( true ) {
          piVar3 = piVar8;
          if (iVar11 <= iVar5) {
            for (; piVar3 != piVar4; piVar3 = *(int **)(piVar3[2] + 300)) {
              piVar6 = piVar3 + param_3 + 5;
              HintPreloadData(piVar6);
              do {
                ExclusiveAccess(piVar6);
                bVar2 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar2);
              *piVar6 = *piVar6 + -1;
            }
            put_ucounts(piVar8);
            return (int *)0x0;
          }
          HintPreloadData(piVar6);
          do {
            ExclusiveAccess(piVar6);
            iVar7 = *piVar6;
            bVar2 = false;
            if (iVar7 == iVar5) {
              bVar1 = (bool)hasExclusiveAccess(piVar6);
              bVar2 = true;
              if (bVar1) {
                bVar2 = false;
                *piVar6 = iVar5 + 1;
              }
            }
          } while (bVar2);
          if (iVar5 == iVar7) break;
          iVar5 = iVar7;
        }
        piVar4 = *(int **)(iVar9 + 300);
      } while (piVar4 != (int *)0x0);
      return piVar8;
    }
    enableIRQinterrupts();
  }
  return (int *)0x0;
}
