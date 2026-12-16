// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d576d6、FUN_ram_02d54cd2、FUN_ram_02d5e218、FUN_ram_02d5e178、FUN_ram_02d55704，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d5e63a
// 地址：0x2d5e63a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5e63a(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_13;
  char local_12;
  char local_11;

  if ((*(int *)(unaff_gp + -0x25b4) != 0) && (iVar1 = FUN_ram_02d576d6(0), iVar1 != 0)) {
    return 0xfffffffd;
  }
  local_13 = '\0';
  FUN_ram_02d54cd2(&local_13);
  FUN_ram_02d5e218(&local_12);
  FUN_ram_02d5e178(&local_11);
  if ((local_13 == '\0') || ((local_12 != '\0' && (local_11 != '\0')))) {
    iVar1 = FUN_ram_02d55704(param_1);
    uVar2 = 0;
    if (iVar1 != 0) {
      return 0xfffffffd;
    }
  }
  else {
    uVar2 = 0xfffffffa;
  }
  return uVar2;
}
