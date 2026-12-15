// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02db2ff4，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d54a1a
// 地址：0x2d54a1a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d54a1a(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x22e9,"DVD_PGC_WaitPEAVDIdle_");
    return 0xfffffffc;
  }
  iVar1 = FUN_ram_02db2ff4(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),0xffffffff);
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x22ef,"DVD_PGC_WaitPEAVDIdle_");
    uVar2 = 0xfffffff9;
  }
  return uVar2;
}
