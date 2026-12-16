// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00f19ce4、s、FUN_00f58db0、FUN_00f008e4，使用字符串 "BUG: failure at %s:%d/%s()! "，并访问全局量 DAT_00f5e6c7，根据条件分支处理。
// 名称：FUN_00f00c34
// 地址：0xf00c34
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f00c64) */

void FUN_00f00c34(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint *unaff_r4;
  int *unaff_r8;

  if (param_1 == 0) {
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n",&DAT_00f5e6c7,0x166,"sp_bch_encode");
    iVar1 = FUN_00f58db0(&LAB_00f5e6e8_1);
  }
  else {
    unaff_r8 = &DAT_00f70b38;
    unaff_r4 = (uint *)&DAT_9c101000;
    iVar1 = param_1;
  }
  if (*unaff_r8 != param_1) {
    FUN_00f008e4(iVar1,0);
  }
  FUN_00f0572c(param_2,param_2 + *(int *)(param_1 + 0x14));
  FUN_00f0572c(param_3,param_3 + *(int *)(param_1 + 0x18));
  unaff_r4[4] = 1;
  unaff_r4[1] = param_2;
  unaff_r4[2] = param_3;
  *unaff_r4 = unaff_r8[2] | 1;
  FUN_00f00850();
  return;
}
