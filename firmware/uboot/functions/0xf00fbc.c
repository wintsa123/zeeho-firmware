// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00f19ce4、s、FUN_00f58db0、FUN_00f008e4，使用字符串 "BUG: failure at %s:%d/%s()! "，并访问全局量 DAT_00f5e6c7，根据条件分支处理。
// 名称：FUN_00f00fbc
// 地址：0xf00fbc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f00ff0) */

undefined4 FUN_00f00fbc(int param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  int extraout_r3;
  int iVar1;
  uint uVar2;
  uint *unaff_r4;
  int *unaff_r5;
  uint uVar3;

  if (param_1 == 0) {
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n",&DAT_00f5e6c7,0x1f7,"sp_autobch_config");
    param_1 = FUN_00f58db0(&LAB_00f5e6e8_1);
    iVar1 = extraout_r3;
  }
  else {
    unaff_r5 = &DAT_00f70b38;
    unaff_r4 = (uint *)&DAT_9c101000;
    iVar1 = param_1;
  }
  if (*unaff_r5 != iVar1) {
    FUN_00f008e4(param_1,0);
  }
  unaff_r4[4] = 1;
  unaff_r4[1] = param_2;
  unaff_r4[2] = param_3;
  if (param_4 == 0) {
    uVar3 = 0x10;
  }
  else {
    uVar3 = 0;
  }
  if (param_5 == 0) {
    uVar2 = 4;
  }
  else {
    uVar2 = 0;
  }
  *unaff_r4 = unaff_r5[2] | 2U | uVar3 | uVar2;
  return 0;
}
