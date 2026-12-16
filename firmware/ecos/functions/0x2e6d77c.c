// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6d54e、FUN_ram_02e6869e、FUN_ram_02e6d530、FUN_ram_02d10b6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6d77c
// 地址：0x2e6d77c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d77c(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x5f14) == 0) {
    FUN_ram_02e6d54e();
  }
  FUN_ram_02e6869e(unaff_gp + -0x236bc);
  FUN_ram_02e6d530();
  FUN_ram_02d10b6c(unaff_gp + 0x5e74,0,0xa0);
  return;
}
