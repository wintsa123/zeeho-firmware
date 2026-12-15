// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d24430、FUN_ram_02d1cff4、FUN_ram_02d245bc、FUN_ram_02e6869e、FUN_ram_02d1adb8，使用字符串 "[ipc]:error RES FIFO FULL!!! "，并访问全局量 LAB_ram_02d24b62，根据条件分支处理。
// 名称：FUN_ram_02d24aa2
// 地址：0x2d24aa2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d24aa2(void)

{
  int iVar1;
  int unaff_gp;
  undefined4 *local_60 [2];
  undefined4 local_58;

  FUN_ram_02d24430(local_60,0x9c008110);
  if ((local_58 & 0x80000000) == 0) {
    FUN_ram_02d1cff4(2,local_60);
    iVar1 = FUN_ram_02d245bc(*(int *)(unaff_gp + -0x2b1c) + 0xa20,local_60);
    if (iVar1 != 0) {
      local_58 = local_58 & 0xf000ffff | 0x8ff90000;
      iVar1 = FUN_ram_02d245bc(*(int *)(unaff_gp + -0x2b1c) + 8,local_60);
      if (iVar1 != 0) {
        FUN_ram_02e6869e("[ipc]:error RES FIFO FULL!!!\n");
      }
    }
  }
  else {
    FUN_ram_02d1cff4(0xd,local_60);
    if ((local_58._3_1_ & 0x60) != 0x40) {
      if (local_60[0][2] != 1) {
        FUN_ram_02d24430(*local_60[0],local_60);
        FUN_ram_02d1adb8(local_60[0][3]);
        goto LAB_ram_02d24b62;
      }
      FUN_ram_02d245bc(*(int *)(unaff_gp + -0x2b1c) + 0x1440,local_60);
    }
    FUN_ram_02d1b5be(local_60[0]);
  }
LAB_ram_02d24b62:
  FUN_ram_02d1bb6e(0x35);
  return 1;
}
