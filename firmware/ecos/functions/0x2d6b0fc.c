// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6b064、FUN_ram_02e6869e、s、FUN_ram_02d689de、FUN_ram_02d1aff2，使用字符串 "%s(%d):%s(): error! "，并访问全局量 DAT_ram_02e967ac，根据条件分支处理。
// 名称：FUN_ram_02d6b0fc
// 地址：0x2d6b0fc
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d6b0fc(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_ram_02d6b064();
  if (iVar1 != 0) {
    return -4;
  }
  if (0x16 < param_1) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_if.c",0x6c,"VCD_IF_CMD");
    return 3;
  }
  iVar1 = 0;
  do {
    while( true ) {
      iVar2 = FUN_ram_02d689de();
      if (1000 < iVar1) {
        return iVar2;
      }
      if ((iVar2 != 5) && (iVar2 != 6)) break;
      iVar1 = iVar1 + 1;
      FUN_ram_02d1aff2(5);
    }
    if (iVar2 == 7) break;
    if (iVar2 == -3) {
      return -3;
    }
  } while (iVar2 != 0);
  iVar1 = (**(code **)(&DAT_ram_02e967ac + param_1 * 4))
                    (param_2,*(code **)(&DAT_ram_02e967ac + param_1 * 4));
  return iVar1;
}
