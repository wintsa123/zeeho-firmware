// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_ram_02d61826
// 地址：0x2d61826
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d61826(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  uVar1 = (uint)*(ushort *)(param_1 + 0x34);
  while (((int)uVar2 < (int)uVar1 &&
         (*(ushort *)(*(int *)(param_1 + 0x44) + uVar2 * 0xc) != param_2))) {
    uVar2 = uVar2 + 1;
  }
  if (uVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (uVar2 == uVar1) {
    uVar2 = 0;
  }
  return uVar2;
}
