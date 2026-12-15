// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e35e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8ecfc
// 地址：0x2d8ecfc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8ecfc(int param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x10);
  uVar4 = *(uint *)(param_1 + 4);
  uVar3 = *(uint *)(param_1 + 8);
  *(undefined4 *)(iVar5 + 0x2d43c) = *(undefined4 *)(iVar5 + 0x2d2d4);
  if (*(int *)(iVar5 + 0x2d560) == 2) {
    *(undefined4 *)(iVar5 + 0x2d4d4) = 0;
    pcVar1 = FUN_ram_02d8fdd4;
  }
  else {
    if (uVar3 <= uVar4) {
      return 0;
    }
    iVar2 = FUN_ram_02d7e35e(*(undefined4 *)(param_1 + 0x1c));
    *(int *)(iVar5 + 0x2d5a8) = iVar2;
    if (iVar2 < 4) {
      pcVar1 = FUN_ram_02d8e97a;
    }
    else {
      pcVar1 = FUN_ram_02d8eaa6;
    }
  }
  *(code **)(iVar5 + 8) = pcVar1;
  return 1;
}
