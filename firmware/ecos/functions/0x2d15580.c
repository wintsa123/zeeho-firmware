// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02ddbecc、FUN_ram_02ddc4a2、FUN_ram_02e6dbee、FUN_ram_02d1c398、FUN_ram_02d15472，使用字符串 "ecos_uart_port"，根据条件分支处理。
// 名称：FUN_ram_02d15580
// 地址：0x2d15580
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d15580(void)

{
  int iVar1;
  int local_14;

  FUN_ram_02ddbecc();
  iVar1 = FUN_ram_02ddc4a2("ecos_uart_port",&local_14);
  if (iVar1 != 0) {
    local_14 = 4;
  }
  if ((local_14 != 0xff) && (iVar1 = FUN_ram_02e6dbee(local_14,0xe1000), iVar1 < 0)) {
    FUN_ram_02e6dbee(4,0xe1000);
  }
  FUN_ram_02d1c398("USR_INIT_BEGIN");
  FUN_ram_02d15472();
  FUN_ram_02d154a6();
  FUN_ram_02d19da0();
  FUN_ram_02d1c398("USR_INIT_END");
  return;
}
