// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e389f0、FUN_ram_02e38a4a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3a33e
// 地址：0x2e3a33e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3a33e(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;

  FUN_ram_02e389f0();
  iVar1 = *(int *)(unaff_gp + 0x858) + param_1 * 0x80;
  uVar2 = *(uint *)(iVar1 + 0x284) & 0xfffffe7f;
  if (param_2 == 0) {
    *(uint *)(iVar1 + 0x284) = uVar2;
  }
  else {
    uVar3 = 0;
    if (param_3 != 0) {
      uVar3 = 0x100;
    }
    *(uint *)(iVar1 + 0x284) = uVar3 | uVar2 | 0x80;
  }
  FUN_ram_02e38a4a(param_1);
  return;
}
