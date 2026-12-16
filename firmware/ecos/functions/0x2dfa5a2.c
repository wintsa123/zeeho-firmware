// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df00d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dfa5a2
// 地址：0x2dfa5a2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfa5a2(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;

  iVar2 = *(int *)(param_1 + 0xc);
  local_1c = 0;
  local_20 = 0;
  uVar3 = *(undefined4 *)(iVar2 + 0x910);
  *(int *)(iVar2 + 0x8c4) = *(int *)(iVar2 + 0x1dc) + *(int *)(iVar2 + 0x924) * 0x5c0;
  *(int *)(iVar2 + 0x910) = *(int *)(iVar2 + 0x924);
  iVar1 = FUN_ram_02df00d8(iVar2 + -0xd8,0x33,*(int *)(iVar2 + 0x41c) + -1,&local_20);
  if (iVar1 == 0xb) {
    return 0;
  }
  *(undefined4 *)(iVar2 + 0x910) = uVar3;
  *(int *)(iVar2 + 0x41c) = *(int *)(iVar2 + 0x41c) + 1;
  return local_20;
}
