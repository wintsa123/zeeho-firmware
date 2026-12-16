// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d4d190、FUN_ram_02d1a954、s，使用字符串 "[PGC] Cnacel Repeat Mode "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d4dcc2
// 地址：0x2d4dcc2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4dcc2(void)

{
  int iVar1;
  int unaff_gp;
  undefined4 local_1c;
  undefined4 local_18 [2];

  FUN_ram_02e6869e("[PGC] Cnacel Repeat Mode\n");
  FUN_ram_02d4d190(0);
  local_18[0] = 0x10009;
  iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0xc),local_18,8);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x3e0,"_DVD_PGC_ReSetRepeatMode");
  }
  return local_1c;
}
