// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4e3be
// 地址：0x2d4e3be
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4e3be(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x25c4);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x2a3,
                     "DVD_PGC_ReleasePGCUOInProgress_");
    return 0xffffffff;
  }
  *(uint *)(iVar1 + 0x60) = *(uint *)(iVar1 + 0x60) & 0xfffffffe;
  return 0;
}
