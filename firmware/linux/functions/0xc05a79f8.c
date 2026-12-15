// 功能：MTD 配对信息转 write unit 编号：由组号与组内单元号按配对方案计算全局 write unit 编号。
// 名称：mtd_pairing_info_to_wunit
// 地址：0xc05a79f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int mtd_pairing_info_to_wunit(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 0x44);
  iVar4 = 1;
  if ((piVar5 != (int *)0x0) && (iVar4 = *piVar5, iVar4 == 0)) {
    iVar4 = 1;
  }
  uVar1 = __udivsi3(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  iVar2 = __divsi3(uVar1,iVar4);
  if (((param_2 == (int *)0x0) || (iVar3 = *param_2, iVar2 <= iVar3 || iVar3 < 0)) ||
     (iVar4 <= param_2[1] || param_2[1] < 0)) {
    iVar3 = -0x16;
  }
  else if ((piVar5 != (int *)0x0) && ((code *)piVar5[2] != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0xc05a7a4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar4 = (*(code *)piVar5[2])(param_1,param_2);
    return iVar4;
  }
  return iVar3;
}
