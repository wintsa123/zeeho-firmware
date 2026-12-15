// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d60c64、FUN_ram_02d54cf6、FUN_ram_02d5765c、FUN_ram_02e6869e、s，使用字符串 "[GCU] Stop PGC Fail "，根据条件分支处理。
// 名称：FUN_ram_02d58752
// 地址：0x2d58752
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d58752(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02d60c64();
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02d54cf6();
    if (iVar1 < 0) {
      FUN_ram_02d5765c(0,0);
      FUN_ram_02e6869e("[GCU] Stop PGC Fail\n");
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xdfa,"_DVD_GCU_OnPTTSearch");
    }
    return;
  }
  iVar1 = FUN_ram_02d5504e(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x34));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xdef,"_DVD_GCU_OnPTTSearch");
  }
  FUN_ram_02d5765c(0,0);
  return;
}
