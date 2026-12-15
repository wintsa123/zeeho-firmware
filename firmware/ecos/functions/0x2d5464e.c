// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d4ea56、FUN_ram_02db3afc，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5464e
// 地址：0x2d5464e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5464e(undefined4 *param_1)

{
  int unaff_gp;
  char local_15;
  undefined4 local_14;

  local_15 = '\x03';
  local_14 = 0;
  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x2213,"DVD_PGC_GetPESpeed_");
    return 0xfffffffc;
  }
  if (param_1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x2219,"DVD_PGC_GetPESpeed_");
    return 0xfffffffb;
  }
  FUN_ram_02d4ea56(&local_15);
  if (local_15 == '\x01') {
    FUN_ram_02db3afc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),&local_14);
  }
  *param_1 = local_14;
  return 0;
}
