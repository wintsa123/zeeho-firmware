// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1a3fe、FUN_ram_02e6869e，使用字符串 "SCS Mutex"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d9ba7a
// 地址：0x2d9ba7a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9ba7a(uint param_1)

{
  int iVar1;
  int unaff_gp;

  *(uint *)(unaff_gp + -0x19b4) = param_1 | *(uint *)(unaff_gp + -0x19b4);
  if (*(int *)(unaff_gp + -0x19b0) != 0) {
    return 0;
  }
  iVar1 = FUN_ram_02d1a3fe("SCS Mutex",unaff_gp + -0x19b0);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_ram_02e6869e("[[[Error]]][SCS][%s:%d]%s","SCS_Init",0x32c,
                   "Error !! We can\'t create HW_SCS_Mutex by GL\n");
  return 1;
}
