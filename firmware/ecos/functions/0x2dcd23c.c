// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d12428、FUN_ram_02d12ae0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dcd23c
// 地址：0x2dcd23c
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dcd23c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 0x1d0);
  FUN_ram_02d12428(*(undefined4 *)(*(int *)(param_1 + 0x6d0) + 8),0x41f00000);
  uVar1 = FUN_ram_02d12ae0();
  uVar2 = *(uint *)(iVar3 + 0x48);
  if (*(uint *)(iVar3 + 0x48) < *(uint *)(iVar3 + 0x50)) {
    uVar2 = uVar2 + 0x80;
  }
  return uVar1 < uVar2 - *(int *)(iVar3 + 0x50);
}
