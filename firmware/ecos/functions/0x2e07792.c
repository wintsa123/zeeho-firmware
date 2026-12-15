// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e07750，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e07792
// 地址：0x2e07792
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e07792(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if (param_2 < 0) {
    return 0xffffffff;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (param_2 <= iVar2) {
    *(int *)(param_1 + 0x10) = iVar2 - param_2;
    *(int *)(param_1 + 0xc) = param_2 + *(int *)(param_1 + 0xc);
    return 0;
  }
  uVar1 = param_2 - iVar2;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(uint *)(param_1 + 0x18) < uVar1) {
    if (*(uint *)(param_1 + 0x28) < uVar1 + *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x14)) {
      return 0xfffffffe;
    }
    FUN_ram_02e07750();
  }
  else {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) - uVar1;
    *(uint *)(param_1 + 0x14) = uVar1 + *(int *)(param_1 + 0x14);
  }
  return 0;
}
