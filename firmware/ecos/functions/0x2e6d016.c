// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6，操作全局量 DAT_ram_02d10000、DAT_ram_02d10800，包含循环遍历。
// 名称：FUN_ram_02e6d016
// 地址：0x2e6d016
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d016(void)

{
  int iVar1;

  FUN_ram_02d10ba6(&DAT_ram_02d10000,firmware_entry,0x29c);
  iVar1 = 0;
  do {
    (&DAT_ram_02d10800)[iVar1] = &LAB_ram_02d10a04;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 9);
  iVar1 = 9;
  do {
    (&DAT_ram_02d10800)[iVar1] = &LAB_ram_02d10a48;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x28);
  return;
}
