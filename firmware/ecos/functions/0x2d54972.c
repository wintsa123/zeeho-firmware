// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d4ea56、FUN_ram_02db3ff0，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d54972
// 地址：0x2d54972
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d54972(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_gp;
  byte local_11;

  local_11 = 3;
  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x22cb,
                     "DVD_PGC_GetCurPlayBackBitRateKbps_");
    return 0xfffffffc;
  }
  FUN_ram_02d4ea56(&local_11);
  if (local_11 - 1 < 2) {
    uVar1 = FUN_ram_02db3ff0(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),param_1);
    return uVar1;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x22d6,
                   "DVD_PGC_GetCurPlayBackBitRateKbps_");
  return 0xfffffffa;
}
