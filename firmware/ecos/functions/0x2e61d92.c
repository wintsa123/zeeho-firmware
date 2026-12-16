// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e61cd8、FUN_ram_02e6ac52、FUN_ram_02e6a5da，使用字符串 "[DOV]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e61d92
// 地址：0x2e61d92
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e61d92(uint *param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02e61cd8();
  if (iVar1 == 1) {
    *param_1 = *(uint *)(unaff_gp + 0x2d38) & 0x1f;
    param_1[1] = *(uint *)(unaff_gp + 0x2d3c) & 0x1f;
    param_1[2] = *(uint *)(unaff_gp + 0x2d44) >> 7 & 1;
    param_1[3] = *(uint *)(unaff_gp + 0x2d4c);
    return 1;
  }
  FUN_ram_02e6ac52("[DOV]");
  FUN_ram_02e6a5da(unaff_gp + -0x262b4);
  return 0xffffffff;
}
