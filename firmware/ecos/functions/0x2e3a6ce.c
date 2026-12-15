// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e389f0、FUN_ram_02e38a4a、FUN_ram_02e3a3e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3a6ce
// 地址：0x2e3a6ce
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3a6ce(byte *param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  uVar2 = (uint)*param_1;
  iVar1 = unaff_gp + 0x20134 + (uVar2 + 0xe0) * 4;
  *(byte *)(iVar1 + 2) = param_1[2];
  *(byte *)(iVar1 + 3) = param_1[3];
  *(byte *)(iVar1 + 1) = param_1[1];
  if (param_1[1] == 0) {
    FUN_ram_02e389f0(uVar2);
    iVar1 = *(int *)(unaff_gp + 0x85c) + (uint)*param_1 * 0x80;
    *(uint *)(iVar1 + 0x51c) = *(uint *)(iVar1 + 0x51c) & 0xfffffffe;
    FUN_ram_02e38a4a(uVar2);
    return;
  }
  FUN_ram_02e3a3e8(uVar2,param_1);
  return;
}
