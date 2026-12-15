// 功能：向地址标签规则链表新增或替换规则：遍历同前缀条目，插入新规则并在需要时用 call_rcu_sched 延迟释放旧项。
// 名称：__ip6addrlbl_add
// 地址：0xc06a30d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __ip6addrlbl_add(int *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;

  if ((_DAT_c084ec08 != (int *)0x0) && (_DAT_c084ec08 + -8 != (int *)0x0)) {
    iVar7 = param_1[4];
    iVar3 = _DAT_c084ec08[-4];
    piVar5 = (int *)*_DAT_c084ec08;
    iVar4 = iVar3 - iVar7;
    piVar2 = _DAT_c084ec08 + -8;
    do {
      if (iVar3 == iVar7) {
        if ((piVar2[5] == param_1[5]) &&
           (piVar2[3] == param_1[3] &&
            (piVar2[2] == param_1[2] && (*param_1 == *piVar2 && piVar2[1] == param_1[1])))) {
          if (param_2 == 0) {
            return 0xffffffef;
          }
          param_1[8] = (int)piVar5;
          param_1[9] = piVar2[9];
          *(int **)param_1[9] = param_1 + 8;
          if (piVar5 != (int *)0x0) {
            *(int **)(param_1[8] + 4) = param_1 + 8;
          }
          piVar2[9] = 0x200;
          piVar5 = piVar2 + 10;
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            iVar4 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar4 + -1;
          piVar5 = _DAT_c084ec08;
          if (iVar4 + -1 == 0) {
            call_rcu_sched(piVar2 + 0xb,0xc06a30c9);
            piVar5 = _DAT_c084ec08;
          }
          goto LAB_c06a312c;
        }
        if (piVar2[5] != 0) goto LAB_c06a30fa;
LAB_c06a3118:
        iVar4 = piVar2[9];
        param_1[8] = (int)(piVar2 + 8);
        param_1[9] = iVar4;
        *(int **)param_1[9] = param_1 + 8;
        piVar2[9] = (int)(param_1 + 8);
        piVar5 = _DAT_c084ec08;
        goto LAB_c06a312c;
      }
      if (iVar4 < 0 != SBORROW4(iVar3,iVar7)) goto LAB_c06a3118;
LAB_c06a30fa:
      iVar4 = 0;
      if (piVar5 == (int *)0x0) goto LAB_c06a31b6;
      piVar6 = piVar5 + -8;
      if (piVar6 == (int *)0x0) goto LAB_c06a31b4;
      iVar3 = piVar5[-4];
      piVar5 = (int *)*piVar5;
      iVar4 = iVar3 - iVar7;
      piVar2 = piVar6;
    } while( true );
  }
  piVar5 = param_1 + 8;
  param_1[8] = (int)_DAT_c084ec08;
  param_1[9] = (int)&DAT_c084ec08;
  if (_DAT_c084ec08 != (int *)0x0) {
    piVar2 = _DAT_c084ec08 + 1;
    _DAT_c084ec08 = piVar5;
    *piVar2 = (int)piVar5;
    piVar5 = _DAT_c084ec08;
  }
LAB_c06a312c:
  _DAT_c084ec08 = piVar5;
  _DAT_c084ec0c = _DAT_c084ec0c + 1;
  return 0;
LAB_c06a31b4:
  iVar4 = 0x20;
LAB_c06a31b6:
  param_1[8] = iVar4;
  param_1[9] = (int)(piVar2 + 8);
  piVar2[8] = (int)(param_1 + 8);
  piVar5 = _DAT_c084ec08;
  if (param_1[8] != 0) {
    *(int **)(param_1[8] + 4) = param_1 + 8;
    piVar5 = _DAT_c084ec08;
  }
  goto LAB_c06a312c;
}
