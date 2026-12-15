// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1adfc、FUN_ram_02d1ad52、FUN_ram_02db2b40、FUN_ram_02db2ff4、FUN_ram_02db2ede，使用字符串 "[%s], terminate thread fail, line = %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db31a4
// 地址：0x2db31a4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db31a4(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(param_1 + 0x208) != 0) {
    FUN_ram_02d1adfc(*(int *)(param_1 + 0x208),0xffffffff);
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x208));
    *(undefined4 *)(param_1 + 0x208) = 0;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0xb2c),0xffffffff);
  iVar1 = FUN_ram_02db2b40(param_1);
  if (iVar1 == 0) {
    FUN_ram_02db2ff4(*(undefined4 *)(unaff_gp + -0xb24),10);
    FUN_ram_02db2ede(param_1);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0xb2c));
    *(undefined4 *)(*(int *)(unaff_gp + -0xb24) + 0x20c) = 0;
    *(undefined4 *)(unaff_gp + -0xb24) = 0;
    if (*(int *)(unaff_gp + -0xb28) != 0) {
      FUN_ram_02d1adb8();
    }
    iVar1 = FUN_ram_02d1a134();
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[%s], terminate thread fail, line = %d\n","PE_FILE_StopPlay_Thread",0xdb);
    }
  }
  else {
    if (*(int *)(unaff_gp + -0xb28) != 0) {
      FUN_ram_02d1adb8();
    }
    if (*(int *)(unaff_gp + -0xb2c) != 0) {
      FUN_ram_02d1adb8();
      return;
    }
  }
  return;
}
