// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e290，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d98d18
// 地址：0x2d98d18
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d98d18(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar6 + 0x2d3ac) = 1;
  *(undefined4 *)(iVar6 + 0x2d3a8) = 1;
  *(undefined4 *)(iVar6 + 0x2d3b8) = 0;
  iVar4 = iVar6 + 0x2d3d4;
  *(undefined4 *)(iVar6 + 0x2d3b4) = 0;
  iVar5 = 3;
  *(undefined4 *)(iVar6 + 0x2d3cc) = 0;
  uVar2 = CONCAT11(*(byte *)(iVar6 + 0x2d3d5),*(undefined1 *)(iVar6 + 0x2d3d6)) & 0x3fff;
  if ((*(byte *)(iVar6 + 0x2d3d5) >> 6 & 1) == 0) {
    iVar5 = 5;
    uVar2 = (uint)*(byte *)(iVar6 + 0x2d3d8) | ((uint)*(byte *)(iVar6 + 0x2d3d7) | uVar2 << 8) << 8;
  }
  *(uint *)(iVar6 + 0x2d3b0) = uVar2;
  *(uint *)(iVar6 + 0x2d3f4) = uVar2;
  uVar2 = CONCAT11(*(byte *)(iVar4 + iVar5),*(undefined1 *)(iVar4 + iVar5 + 1)) & 0x3fff;
  iVar3 = iVar5 + 2;
  if ((*(byte *)(iVar4 + iVar5) >> 6 & 1) == 0) {
    uVar2 = (uint)*(byte *)(iVar4 + iVar5 + 3) | ((uint)*(byte *)(iVar4 + iVar3) | uVar2 << 8) << 8;
    iVar3 = iVar5 + 4;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(uint *)(iVar6 + 0x2d3bc) = uVar2;
  *(uint *)(iVar6 + 0x2d3c0) = (uint)*(byte *)(iVar4 + iVar3);
  *(int *)(iVar6 + 0x2d3c4) = iVar3 + 1;
  FUN_ram_02d7e290(uVar1,1,(ulonglong)uVar2 * 0x5a);
  *(code **)(iVar6 + 8) = FUN_ram_02d98e76;
  return 1;
}
