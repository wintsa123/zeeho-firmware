// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52、FUN_ram_02e6a5da，使用字符串 "[DOV]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e61cd8
// 地址：0x2e61cd8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e61cd8(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = 1;
  if (*(int *)(unaff_gp + 0x2cd4) == 0) {
    iVar1 = (**(code **)(unaff_gp + -0x1ec7c))(0,unaff_gp + 0x2cd8,*(code **)(unaff_gp + -0x1ec7c));
    if (iVar1 == 1) {
      *(undefined4 *)(unaff_gp + 0x2cd4) = 1;
    }
    else {
      FUN_ram_02e6ac52("[DOV]");
      FUN_ram_02e6a5da(unaff_gp + -0x262f4);
    }
  }
  return iVar1;
}
