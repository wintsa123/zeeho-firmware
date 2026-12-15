// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d61826、FUN_ram_02d62478、FUN_ram_02d62506，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d62760
// 地址：0x2d62760
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d62760(int param_1,uint param_2,undefined4 param_3,ushort param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
    return 0;
  }
  iVar1 = FUN_ram_02d61826(param_1,param_3);
  if ((iVar1 < 0) || (*(ushort *)(*(int *)(param_1 + 0x44) + iVar1 * 0xc + 4) < param_2)) {
    return 0;
  }
  iVar3 = param_2 - 1;
  while( true ) {
    if ((int)(uint)*(ushort *)(*(int *)(param_1 + 0x44) + iVar1 * 0xc + 4) <= iVar3) {
      return 0xffffffff;
    }
    iVar2 = FUN_ram_02d62478(param_1,iVar1,iVar3);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    if (((param_4 & *(ushort *)(param_1 + 0x3c)) != 0) || (*(ushort *)(param_1 + 0x3c) == 0)) {
      iVar1 = FUN_ram_02d62506(param_1,iVar1,iVar3);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      return *(undefined4 *)(param_1 + 0x30);
    }
    if (*(char *)(param_1 + 0x3b) != '\x01') {
      return 0xffffffff;
    }
    if (*(char *)(param_1 + 0x3a) == '\x03') break;
    iVar3 = iVar3 + 1;
  }
  return 0xffffffff;
}
