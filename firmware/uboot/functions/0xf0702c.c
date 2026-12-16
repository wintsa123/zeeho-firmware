// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f19ce4、FUN_00f06c34、FUN_00f0689c、FUN_00f1a4a8、FUN_00f57fa0，使用字符串 "%s %s %d, start block recovery "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f0702c
// 地址：0xf0702c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f0702c(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;

  piVar5 = param_1;
  uVar6 = param_2;
  piVar7 = param_3;
  FUN_00f19ce4("%s %s  %d, start block recovery\n","[vendordata]","vendor_data_recover_block",0x3cb,
               param_1,param_2,param_3);
  if ((param_3 == (int *)0x0 || param_1 == (int *)0x0) || (param_1 == param_3)) {
    FUN_00f19ce4("%s %s  %d, ERROR: wrong param ","[vendordata]","vendor_data_recover_block",0x3cd,
                 piVar5,uVar6,piVar7);
  }
  else if ((*param_1 == -1) || (0xfffff7ff < (uint)param_1[1])) {
    FUN_00f19ce4("%s %s  %d, ERROR: wrong param mtd = 0x%x cur_offset = 0x%x","[vendordata]",
                 "vendor_data_recover_block",0x3d2,*param_1,param_1[1],piVar7);
  }
  else {
    if (*param_3 == -1) {
      iVar1 = FUN_00f06c34(param_2);
      *param_3 = iVar1;
    }
    iVar4 = *param_1;
    uVar2 = FUN_00f0689c(param_1[1] + 0x800);
    iVar1 = FUN_00f1a4a8();
    if (iVar1 != 0) {
      FUN_00f57fa0(iVar1,0,uVar2);
      iVar4 = FUN_00f06764(iVar1,iVar4,uVar2,1);
      if ((iVar4 == 0) && (iVar4 = FUN_00f06838(param_2), iVar4 != 0)) {
        iVar4 = FUN_00f06764(iVar1,*param_3,uVar2,0);
        if (iVar4 == 0) {
          iVar3 = param_1[1];
          param_3[1] = iVar3;
          param_3[2] = *param_3 + iVar3;
        }
      }
      else {
        iVar4 = -1;
      }
      FUN_00f1a278(iVar1);
      return iVar4;
    }
    FUN_00f19ce4("%s %s  %d, ERROR: write_size = %d malloc failed","[vendordata]",
                 "vendor_data_recover_block",0x3e1,uVar2,uVar6,piVar7);
  }
  return -1;
}
