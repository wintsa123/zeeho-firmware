// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4a204，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f4a228
// 地址：0xf4a228
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int * FUN_00f4a228(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;

  piVar4 = param_2;
  if (param_2 != (int *)0x0) {
    if (param_3 == 0) {
      iVar5 = 0;
      uVar3 = 0;
      while( true ) {
        uVar2 = uVar3 ^ 1;
        if ((int)(*(uint *)(param_1 + 0xb4) >> 2) <= iVar5) {
          uVar2 = 0;
        }
        if (uVar2 == 0) break;
        piVar6 = param_2 + iVar5;
        iVar5 = iVar5 + 1;
        uVar3 = (uint)(*piVar6 != 0);
      }
    }
    else {
      uVar3 = 0;
      iVar5 = 0;
      piVar6 = param_2;
      do {
        if (*piVar6 != 0) {
          iVar1 = param_4;
          if (iVar5 != 0) {
            iVar1 = 1;
          }
          iVar1 = FUN_00f4a228(param_1,*piVar6,param_3 + -1,iVar1);
          *piVar6 = iVar1;
        }
        iVar5 = iVar5 + 1;
        if (*piVar6 != 0) {
          uVar3 = uVar3 + 1;
        }
        piVar6 = piVar6 + 1;
      } while (iVar5 != 8);
    }
    iVar5 = 1 - uVar3;
    if (1 < uVar3) {
      iVar5 = 0;
    }
    if (param_4 == 0) {
      iVar5 = 0;
    }
    if (iVar5 != 0) {
      piVar4 = (int *)0x0;
      FUN_00f4a204(param_1,param_2);
    }
  }
  return piVar4;
}
