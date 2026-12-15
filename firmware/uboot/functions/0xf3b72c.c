// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f083a8、FUN_00f19ce4、s、FUN_00f58db0，使用字符串 "BUG: failure at %s:%d/%s()! "，并访问全局量 LAB_00f3b7f0，根据条件分支处理。
// 名称：FUN_00f3b72c
// 地址：0xf3b72c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f3b72c(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0xa4);
  FUN_00f57fa0(*(undefined4 *)(iVar7 + 0x1a4),0xff,*(undefined4 *)(param_1 + 0x18));
  iVar3 = *param_4;
  if (iVar3 == 1) {
    uVar4 = param_4[5];
    uVar6 = 0;
    iVar3 = *(int *)(iVar7 + 0x1d0) + 0xa10;
    for (; (uVar2 = *(uint *)(iVar3 + -4), uVar2 != 0 && (param_3 != 0)); param_3 = param_3 - uVar6)
    {
      if (uVar4 == 0) {
        if (uVar2 < param_3) {
        }
        else {
          uVar2 = param_3;
        }
        iVar1 = *(int *)(iVar3 + -8);
        uVar6 = uVar2;
LAB_00f3b7f0:
        iVar5 = param_2 + uVar6;
        FUN_00f083a8(*(int *)(iVar7 + 0x1a4) + iVar1,param_2,uVar6);
        uVar4 = 0;
      }
      else {
        if (uVar4 < uVar2) {
          iVar1 = uVar4 + *(int *)(iVar3 + -8);
          uVar6 = uVar2 - uVar4;
          if (param_3 <= uVar6) {
            uVar6 = param_3;
          }
          goto LAB_00f3b7f0;
        }
        uVar4 = uVar4 - uVar2;
        iVar5 = param_2;
      }
      iVar3 = iVar3 + 8;
      param_2 = iVar5;
    }
  }
  else {
    if ((iVar3 == 0) || (iVar3 == 2)) {
      FUN_00f083a8(*(int *)(iVar7 + 0x1a4) + param_4[5],param_2,param_3);
      return param_2 + param_3;
    }
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","drivers/mtd/nand/nand_base.c",0x7be,
                 "nand_fill_oob");
    FUN_00f58db0(&LAB_00f5e6e8_1);
  }
  return param_2;
}
