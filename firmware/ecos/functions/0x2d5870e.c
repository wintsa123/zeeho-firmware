// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d54cf6、FUN_ram_02d5765c、FUN_ram_02e6869e、s，使用字符串 "[GCU] Stop PGC Fail "，根据条件分支处理。
// 名称：FUN_ram_02d5870e
// 地址：0x2d5870e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d5870e(void)

{
  int iVar1;

  iVar1 = FUN_ram_02d54cf6();
  if (iVar1 < 0) {
    FUN_ram_02d5765c(0,0);
    FUN_ram_02e6869e("[GCU] Stop PGC Fail\n");
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xe20,"_DVD_GCU_OnTimeSearch_Stop");
  }
  return;
}
