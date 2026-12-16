// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58d88、FUN_00f376a0、FUN_00f19ce4，使用字符串 "nand"，并访问全局量 DAT_00f608ba，根据条件分支处理。
// 名称：FUN_00f108f8
// 地址：0xf108f8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f108f8(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  undefined4 uStack_c;

  if (param_1 == 2) {
    pcVar2 = "nand";
  }
  else {
    pcVar2 = "onenand";
    if (param_1 != 4) {
      pcVar2 = "nor";
    }
  }
  iStack_18 = param_1;
  uStack_14 = param_2;
  puStack_10 = param_3;
  uStack_c = param_4;
  FUN_00f58d88(&iStack_18,&DAT_00f608ba,pcVar2,param_2);
  uVar1 = FUN_00f376a0(&iStack_18);
  *param_3 = uVar1;
  if (0xfffff000 < uVar1) {
    FUN_00f19ce4("Device %s not found!\n",&iStack_18);
  }
  return 0xfffff000 < uVar1;
}
