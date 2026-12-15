// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b5be、FUN_ram_02d1b476、FUN_ram_02e6c0e8，操作全局量 DAT_ram_02e8de2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6c244
// 地址：0x2d6c244
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6c244(void)

{
  undefined1 *puVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2550) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(unaff_gp + -0x2550) = 0;
  }
  puVar1 = (undefined1 *)FUN_ram_02d1b476(1);
  *(undefined1 **)(unaff_gp + -0x2550) = puVar1;
  *puVar1 = 0;
  FUN_ram_02e6c0e8(*(undefined4 *)(unaff_gp + -0x2550),&DAT_ram_02e8de2c);
  return;
}
