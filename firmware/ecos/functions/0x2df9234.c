// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dec63a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02df9234
// 地址：0x2df9234
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02df9234(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;

  cVar2 = '\x04';
  uVar3 = 0;
  do {
    iVar1 = FUN_ram_02dec63a(param_1,1,param_1 + 0xa08);
    if (iVar1 == 2) {
      return 2;
    }
    iVar1 = *(int *)(param_1 + 0xa2c) + -1;
    *(int *)(param_1 + 0xa2c) = iVar1;
    uVar3 = *(uint *)(param_1 + 0xa08) & 0x7f | uVar3 << 7;
  } while ((((char)*(uint *)(param_1 + 0xa08) < '\0') && (cVar2 = cVar2 + -1, cVar2 != '\0')) &&
          (iVar1 != 0));
  return uVar3;
}
