// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d98804、FUN_ram_02d7e35e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d98ada
// 地址：0x2d98ada
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d98ada(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x10);
  iVar1 = FUN_ram_02d98804();
  if (iVar1 != 0) {
    *(uint *)(iVar4 + 0x2d3c0) = (uint)*(byte *)(iVar4 + 0x2d3d5);
    *(undefined4 *)(iVar4 + 0x2d3c4) = 2;
    *(undefined4 *)(iVar4 + 0x2d3ac) = 1;
    *(undefined4 *)(iVar4 + 0x2d3a8) = 1;
    *(undefined4 *)(iVar4 + 0x2d3cc) = 0;
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(iVar4 + 0x2d3b8) = 0;
    *(undefined4 *)(iVar4 + 0x2d3b4) = 0;
    iVar3 = FUN_ram_02d7e35e(uVar2);
    iVar3 = iVar3 - *(int *)(iVar4 + 0x2d3c4);
    *(int *)(iVar4 + 0x2d3b0) = iVar3;
    *(int *)(iVar4 + 0x2d3f4) = iVar3;
    *(code **)(iVar4 + 8) = FUN_ram_02d98e76;
  }
  return iVar1 != 0;
}
