// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e16f76，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e16f90
// 地址：0x2e16f90
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e16f90(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  *param_2 = 0;
  FUN_ram_02e16f76();
  iVar4 = 0xc;
  do {
    pcVar3 = (char *)*param_1;
    uVar1 = (uint)*pcVar3;
    if ((uVar1 - 0x30 & 0xff) < 10) {
      iVar2 = uVar1 + *param_2 * 0x10 + -0x30;
    }
    else {
      if (5 < ((uVar1 | 0x20) - 0x61 & 0xff)) {
        return 1;
      }
      iVar2 = (uVar1 | 0x20) + *param_2 * 0x10 + -0x57;
    }
    iVar4 = iVar4 + -1;
    *param_2 = iVar2;
    *param_1 = pcVar3 + 1;
  } while (iVar4 != 0);
  return 0xff;
}
