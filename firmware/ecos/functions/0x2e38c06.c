// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e389f0、FUN_ram_02e38a4a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e38c06
// 地址：0x2e38c06
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e38c06(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_gp;

  if (2 < param_1) {
    return 4;
  }
  FUN_ram_02e389f0();
  uVar2 = *(uint *)(*(int *)(unaff_gp + 0x854) + param_1 * 0x80 + 8);
  if ((uVar2 == (*(uint *)(unaff_gp + 0x814) & 0x3fffffff)) || (uVar1 = 1, uVar2 == 0)) {
    uVar1 = 0;
  }
  *param_2 = uVar1;
  FUN_ram_02e38a4a(param_1);
  return 0;
}
