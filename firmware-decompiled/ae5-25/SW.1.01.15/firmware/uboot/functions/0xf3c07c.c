// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0，使用字符串 "BUG: failure at %s:%d/%s()! "，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f3c07c
// 地址：0xf3c07c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f3c07c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;
  undefined8 uVar2;

  uVar2 = CONCAT44(param_2,param_1);
  iVar1 = *(int *)(param_1 + 0xa4);
  if (param_2 != -1) {
    if (param_2 == 0) {
      return;
    }
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","drivers/mtd/nand/nand_base.c",0xd9,
                 "nand_select_chip",param_4);
    uVar2 = FUN_00f58db0(&LAB_00f5e6e8_1);
    iVar1 = extraout_r2;
  }
  (**(code **)(iVar1 + 0x28))((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x80);
  return;
}
