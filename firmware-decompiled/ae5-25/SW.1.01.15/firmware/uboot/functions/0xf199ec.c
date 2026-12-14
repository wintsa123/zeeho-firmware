// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f096ec、FUN_00f19820、FUN_00f0e850，使用字符串 "!bad CRC"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f199ec
// 地址：0xf199ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f199ec(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  int unaff_r9;

  if (*(int *)(unaff_r9 + 0x24) == 0) {
    FUN_00f096ec(0xffffffc4);
    FUN_00f19820("!bad CRC",extraout_r1,extraout_r2,in_r3);
    return;
  }
  FUN_00f0e850();
  return;
}
