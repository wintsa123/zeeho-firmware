// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d19b5a、FUN_ram_02d1adb8、FUN_ram_02d1adfc、FUN_ram_02db2b40、FUN_ram_02db2ff4，使用字符串 "[%s], terminate thread fail, line = %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db30da
// 地址：0x2db30da
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db30da(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0xb24);
  if (((*(int *)(unaff_gp + -0xb14) != iVar1) || (iVar1 == 0)) &&
     ((*(int *)(unaff_gp + -0xb10) != iVar1 || (iVar1 == 0)))) {
    FUN_ram_02d19b5a(0);
    return;
  }
  *(undefined4 *)(unaff_gp + -0x1fd9c) = 0;
  if (*(int *)(unaff_gp + -0xb28) != 0) {
    FUN_ram_02d1adb8();
  }
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0xb2c),0xffffffff);
  iVar1 = FUN_ram_02db2b40(*(undefined4 *)(unaff_gp + -0xb24));
  if (iVar1 == 0) {
    FUN_ram_02db2ff4(*(undefined4 *)(unaff_gp + -0xb24),10);
    FUN_ram_02db2ede(*(undefined4 *)(unaff_gp + -0xb24));
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0xb2c));
  FUN_ram_02d19b5a(0);
  if (*(int *)(unaff_gp + -0xb24) != 0) {
    if (*(int *)(*(int *)(unaff_gp + -0xb24) + 0x208) != 0) {
      FUN_ram_02d1ad52();
      *(undefined4 *)(*(int *)(unaff_gp + -0xb24) + 0x208) = 0;
    }
    if (*(int *)(*(int *)(unaff_gp + -0xb24) + 0x20c) != 0) {
      iVar1 = FUN_ram_02d1b1f4();
      if (iVar1 == 0) {
        *(undefined4 *)(*(int *)(unaff_gp + -0xb24) + 0x20c) = 0;
      }
      else {
        FUN_ram_02e6869e("[%s], terminate thread fail, line = %d\n","PE_Romtable_Stop",0xa5);
      }
    }
  }
  *(undefined4 *)(unaff_gp + -0xb24) = 0;
  if (*(int *)(unaff_gp + -0xb2c) == 0) {
    return;
  }
  FUN_ram_02d1ad52();
  *(undefined4 *)(unaff_gp + -0xb2c) = 0;
  return;
}
