// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d814。
// 名称：FUN_ram_02dab43a
// 地址：0x2dab43a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dab43a(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x2d814);
  uVar2 = (uint)*(ushort *)(iVar3 + 100);
  uVar1 = (uint)*(ushort *)(iVar3 + 0x66);
  if (*(uint *)(iVar3 + 0x5c) < 2) {
    if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
      uVar2 = (int)uVar2 >> 1;
    }
    if ((*(uint *)(param_2 + 0x40) >> 1 & 1) != 0) {
      uVar1 = (int)uVar1 >> 1;
    }
  }
  *(uint *)(param_2 + 0x28) = uVar2;
  *(uint *)(param_2 + 0x2c) = uVar1;
  if (*(int *)(param_2 + 4) == 2) {
    uVar1 = (int)uVar1 >> 1;
  }
  iVar4 = (int)(uVar2 + 0xf) >> 4;
  iVar3 = (int)(uVar1 + 0xf) >> 4;
  *(short *)(param_2 + 0x24) = (short)iVar3;
  *(short *)(param_2 + 0x22) = (short)iVar4;
  *(int *)(param_2 + 0x18) = iVar3 * iVar4;
  return;
}
