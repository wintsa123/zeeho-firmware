// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d7ffe0、FUN_ram_02da30e2，使用字符串 "%s caller is 0x%x --- "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da383c
// 地址：0x2da383c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da383c(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1defc) == 0x635) {
    FUN_ram_02e6869e("%s caller is 0x%x ---\n","resync_video");
  }
  FUN_ram_02d7ffe0();
  FUN_ram_02da30e2(0);
  return;
}
