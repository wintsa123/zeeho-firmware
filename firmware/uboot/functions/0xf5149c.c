// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xc003、0xfff。
// 名称：FUN_00f5149c
// 地址：0xf5149c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f5149c(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;

  uVar1 = 0;
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xc003;
  iVar2 = 0;
  do {
    uVar3 = iVar2 * 8;
    iVar4 = iVar2 + 1;
    uVar5 = uVar3 + 8;
    bVar6 = 1;
    while (uVar3 != uVar5) {
      uVar3 = uVar3 + 1;
      if ((bVar6 & *(byte *)(param_1 + iVar2)) != 0) {
        uVar1 = uVar1 ^ uVar3;
      }
      bVar6 = bVar6 << 1;
    }
    iVar2 = iVar4;
  } while (iVar4 != 8);
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xc003 | (ushort)((uVar1 & 0xfff) << 2);
  return;
}
