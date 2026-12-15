// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff80。
// 名称：FUN_ram_02e0c8ec
// 地址：0x2e0c8ec
// 组件：eCos
// 反编译器：Ghidra 12.2

ulonglong FUN_ram_02e0c8ec(byte *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;

  uVar1 = (uint)*param_1;
  uVar2 = (uVar1 & 0xffffff80) >> 1;
  if (((uVar1 & 0xc0) == 0x80) || (pbVar3 = param_1, 0xfd < uVar1)) {
    return 0xffffffffffffffff;
  }
  while( true ) {
    pbVar3 = pbVar3 + 1;
    if ((uVar2 & uVar1) == 0) {
      *param_2 = *param_2 + ((char)pbVar3 - (char)param_1);
      return (ulonglong)(uVar2 * 2 - 1 & uVar1);
    }
    if ((int)(*pbVar3 - 0x80) >> 6 != 0) break;
    uVar1 = (*pbVar3 - 0x80) + uVar1 * 0x40;
    uVar2 = uVar2 << 5;
  }
  return 0xffffffffffffffff;
}
