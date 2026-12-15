// 功能：MTD write unit 编号转配对信息：按配对方案对单元编号做除法取组号与组内单元号，填充 pairing_info。
// 名称：mtd_wunit_to_pairing_info
// 地址：0xc05a798c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtd_wunit_to_pairing_info(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = __udivsi3(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  piVar3 = *(int **)(param_1 + 0x44);
  if (piVar3 == (int *)0x0) {
    if (iVar1 <= param_2 || param_2 < 0) {
      return 0xffffffea;
    }
  }
  else {
    if (*piVar3 == 0) {
      if (iVar1 <= param_2 || param_2 < 0) {
        return 0xffffffea;
      }
    }
    else {
      iVar1 = __divsi3();
      if (iVar1 <= param_2 || param_2 < 0) {
        return 0xffffffea;
      }
    }
    if ((code *)piVar3[1] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc05a79c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)piVar3[1])(param_1,param_2,param_3);
      return uVar2;
    }
  }
  *param_3 = param_2;
  param_3[1] = 0;
  return 0;
}
