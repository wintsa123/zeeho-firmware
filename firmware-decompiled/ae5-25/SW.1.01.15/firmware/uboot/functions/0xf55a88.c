// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f55a30、FUN_00f5583c，操作全局量 LAB_00f55b04，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f55a88
// 地址：0xf55a88
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f55a88(int *param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;

  iVar3 = *param_1;
  piVar4 = param_1 + (iVar3 + 1) * 2;
  piVar6 = param_1;
  do {
    iVar3 = iVar3 + -1;
    if (iVar3 < 0) {
      return 0;
    }
    uVar2 = piVar4[-1];
    uVar5 = piVar4[-2];
    if (param_2 <= uVar2) {
      if (param_4 == 0) {
        uVar2 = uVar5 + uVar2;
        goto LAB_00f55b04;
      }
      if (uVar5 < param_4) {
        if (param_4 < uVar2 + uVar5) {
          uVar2 = param_4 - param_2;
        }
        else {
          uVar2 = (uVar2 + uVar5) - param_2;
        }
        for (; uVar2 = uVar2 & -param_3, uVar2 != 0 && uVar5 <= uVar2; uVar2 = uVar2 - param_2) {
          iVar1 = FUN_00f55a30(param_1 + 0x14,uVar2,param_2,param_4,piVar6);
          if (iVar1 < 0) {
            iVar3 = FUN_00f5583c(param_1 + 0x14,uVar2,param_3 + -1 + param_2 & -param_3);
            if (iVar3 < 0) {
              return 0;
            }
            return uVar2;
          }
          uVar2 = param_1[(iVar1 + 0xb) * 2];
          if (uVar2 < param_2) break;
LAB_00f55b04:
        }
      }
    }
    piVar4 = piVar4 + -2;
  } while( true );
}
