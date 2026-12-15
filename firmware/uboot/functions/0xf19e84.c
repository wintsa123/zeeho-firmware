// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57e40、FUN_00f19ce4、FUN_00f19e40，使用字符串 "stdin"，根据条件分支处理，返回处理结果。
// 名称：FUN_00f19e84
// 地址：0xf19e84
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f19e84(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r9;

  iVar1 = FUN_00f57e40(param_1,"stdin",param_3,param_4,param_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_00f57e40(param_1,"stdout");
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = FUN_00f57e40(param_1,"stderr");
      if (iVar1 != 0) {
        return 0;
      }
      uVar2 = 2;
    }
  }
  if ((*(uint *)(unaff_r9 + 4) & 2) != 0) {
    if (param_3 == 1) {
      if ((param_4 & 2) == 0) {
        FUN_00f19ce4("Can\'t delete \"%s\"\n",param_1);
      }
      return 1;
    }
    if ((param_3 == 0) || (param_3 == 2)) {
      uVar3 = FUN_00f19e40(uVar2,param_2);
      return uVar3 >> 0x1f;
    }
  }
  return 0;
}
