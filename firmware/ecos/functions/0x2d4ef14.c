// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4ec96、FUN_ram_02e6869e、FUN_ram_02d1a954、s，使用字符串 "[PGC] ------Repeat Chapter------ "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d4ef14
// 地址：0x2d4ef14
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4ef14(void)

{
  int iVar1;
  int unaff_gp;
  undefined4 local_18 [2];

  FUN_ram_02d4ec96();
  FUN_ram_02e6869e("[PGC] ------Repeat Chapter------\n");
  local_18[0] = 0x1000a;
  iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0xc),local_18,8);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x3f4,
                     "_DVD_PGC_CallBackRunChapterRepeat");
  }
  return 0;
}
