// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0、FUN_00f52308，使用字符串 "yaffs: Directory has wrong type: %d "，并访问全局量 DAT_00f999e0，根据条件分支处理。
// 名称：FUN_00f51f8c
// 地址：0xf51f8c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f51f8c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  uint *unaff_r7;

  if (param_1 == 0) {
    uVar1 = 0x1d8;
  }
  else {
    unaff_r7 = (uint *)&DAT_00f999e0;
    if ((_DAT_00f999e0 & 0x40000) == 0) {
      return;
    }
    if (*(int *)(param_1 + 100) == 3) {
      unaff_r5 = (undefined4 *)(param_1 + 0x68);
      unaff_r4 = (undefined4 *)*unaff_r5;
      goto LAB_00f52010;
    }
    if ((_DAT_00f999e0 & 0xf0000000) != 0) {
      FUN_00f19ce4("yaffs: Directory has wrong type: %d\n");
    }
    uVar1 = 0x1e3;
  }
  do {
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_verify.c",uVar1,"yaffs_verify_dir"
                 ,param_4);
    FUN_00f58db0(&LAB_00f5e6e8_1);
    while (unaff_r4[-1] == param_1) {
      FUN_00f52308(unaff_r4 + -8);
      unaff_r4 = (undefined4 *)*unaff_r4;
LAB_00f52010:
      if (unaff_r4 == unaff_r5) {
        return;
      }
    }
    if ((*unaff_r7 & 0xf0000000) != 0) {
      FUN_00f19ce4("yaffs: Object in directory list has wrong parent %p\n");
    }
    uVar1 = 0x1ee;
  } while( true );
}
