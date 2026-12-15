// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e389f0、FUN_ram_02e38a4a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e397ae
// 地址：0x2e397ae
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e397ae(uint param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + 0x818 + param_1 * 0x14);
  if (2 < param_1) {
    return 4;
  }
  while (iVar2 != 0) {
    *(uint *)(iVar2 + 0x9c) = *(uint *)(iVar2 + 0x9c) | 0x10;
    *(undefined4 *)(iVar2 + 0x80) = *param_2;
    *(undefined4 *)(iVar2 + 0x84) = param_2[1];
    *(undefined4 *)(iVar2 + 0x90) = param_2[4];
    *(undefined4 *)(iVar2 + 0x94) = param_2[5];
    *(undefined4 *)(iVar2 + 0x88) = param_2[2];
    *(undefined4 *)(iVar2 + 0x8c) = param_2[3];
    iVar2 = *(int *)(iVar2 + 0xac);
    FUN_ram_02e389f0(param_1);
    iVar1 = *(int *)(unaff_gp + 0x854) + param_1 * 0x80;
    *(uint *)(iVar1 + 0x44) = param_2[4] + (param_2[4] & 1);
    *(undefined4 *)(iVar1 + 0x4c) = param_2[5];
    FUN_ram_02e38a4a(param_1);
  }
  return 0;
}
