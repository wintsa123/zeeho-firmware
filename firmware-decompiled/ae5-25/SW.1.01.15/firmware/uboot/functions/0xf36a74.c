// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f356e4、FUN_00f59054、FUN_00f19ce4、FUN_00f3546c、FUN_00f19c9c，使用字符串 " Caution! Your devices Erase group is 0x%x T…"，并访问全局量 LAB_00f36bc0，根据条件分支处理。
// 名称：FUN_00f36a74
// 地址：0xf36a74
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f36a74(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 local_3c [2];
  undefined4 local_38;
  int local_34;

  iVar1 = FUN_00f356e4();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x6c);
    FUN_00f59054(param_2,iVar4);
    if ((extraout_r1 != 0) || (FUN_00f59054(param_3,iVar4), extraout_r1_00 != 0)) {
      FUN_00f19ce4("\n\nCaution! Your devices Erase group is 0x%x\nThe erase range would be change to 0x%lx~0x%lx\n\n"
                   ,iVar4,param_2 & -iVar4,(param_3 + iVar4 + param_2 & -iVar4) - 1);
    }
    uVar2 = 0;
    do {
      if (param_3 <= uVar2) {
        return uVar2;
      }
      uVar5 = param_3 - uVar2;
      if (*(uint *)(iVar1 + 0x6c) <= param_3 - uVar2) {
        uVar5 = *(uint *)(iVar1 + 0x6c);
      }
      local_34 = uVar2 + param_2;
      if (*(int *)(iVar1 + 0x18) == 0) {
        iVar4 = *(int *)(iVar1 + 0x68) * (local_34 + -1 + uVar5);
        local_34 = *(int *)(iVar1 + 0x68) * local_34;
      }
      else {
        iVar4 = local_34 + -1 + uVar5;
      }
      local_38 = 0x15;
      if ((*(uint *)(iVar1 + 0xc) & 0x20000) == 0) {
        local_3c[0] = 0x23;
        uVar6 = 0x24;
      }
      else {
        local_3c[0] = 0x20;
        uVar6 = 0x21;
      }
      iVar3 = FUN_00f3546c(iVar1,local_3c,0,iVar4,iVar4,uVar6);
      if ((iVar3 == 0) &&
         (local_3c[0] = uVar6, local_34 = iVar4, iVar3 = FUN_00f3546c(iVar1,local_3c,0), iVar3 == 0)
         ) {
        local_3c[0] = 0x26;
        local_34 = -0x80000000;
        local_38 = 0x1d;
        iVar3 = FUN_00f3546c(iVar1,local_3c,0);
        if (iVar3 != 0) goto LAB_00f36bc0;
      }
      else {
LAB_00f36bc0:
        FUN_00f19c9c("mmc erase failed\n");
        if (iVar3 != 0) {
          return uVar2;
        }
      }
      uVar2 = uVar2 + uVar5;
      iVar4 = FUN_00f3559c(iVar1,10000);
    } while (iVar4 == 0);
    uVar2 = 0;
  }
  return uVar2;
}
