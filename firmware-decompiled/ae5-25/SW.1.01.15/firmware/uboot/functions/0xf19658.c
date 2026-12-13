// 功能：功能未能确认；函数体调用了 FUN_00f19590、FUN_00f56bdc。
// 名称：FUN_00f19658
// 地址：0xf19658
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f19658(undefined4 param_1)

{
  int iVar1;
  int unaff_r9;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  if ((*(uint *)(unaff_r9 + 4) & 0x80) == 0) {
    iVar1 = FUN_00f19590(param_1,unaff_r9 + 0x58,0x20);
    if (iVar1 < 1) {
      iVar1 = 0;
    }
    else {
      iVar1 = unaff_r9 + 0x58;
    }
  }
  else {
    local_14 = 0;
    local_18 = param_1;
    FUN_00f56bdc(param_1,0,uStack_10,uStack_c,0,&local_1c,&DAT_00f727e8,0);
    iVar1 = 0;
    if (local_1c != 0) {
      iVar1 = *(int *)(local_1c + 4);
    }
  }
  return iVar1;
}
