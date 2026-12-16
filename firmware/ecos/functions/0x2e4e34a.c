// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理。
// 名称：FUN_ram_02e4e34a
// 地址：0x2e4e34a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_ram_02e4e34a(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8,int param_9)

{
  uint uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar1 = param_4 << 8 | param_3 << 4 | param_2 | param_5 << 0xc | param_6 << 0x10 | param_7 << 0x14
          | param_8 << 0x18 | param_9 << 0x1c;
  if (param_1 == 0) {
    _DAT_ram_9c0021a4 = uVar1;
  }
  else {
    if (param_1 != 1) {
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
      return 0xfffffff8;
    }
    _DAT_ram_9c0021ac = uVar1;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
