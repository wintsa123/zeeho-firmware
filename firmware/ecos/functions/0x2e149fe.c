// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4a4、FUN_ram_02d7f4dc、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e149fe
// 地址：0x2e149fe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e149fe(int param_1)

{
  undefined4 uVar1;
  longlong lVar2;

  if ((*(int *)(param_1 + (uint)*(byte *)((uint)*(byte *)(param_1 + 0x13e) + param_1 + 0x102) * 0xb0
               + 0x1d8) == 0) || (*(int *)(param_1 + 0x3898) == -1)) {
    if (*(int *)(param_1 + 0x389c) == -1) {
      return 0xffffffff;
    }
    lVar2 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
    if ((*(uint *)(param_1 + 0x4c) >> 0xf & 1) != 0) {
      lVar2 = -1;
    }
    FUN_ram_02d7f4dc(*(undefined4 *)(param_1 + 0xe8),(int)((ulonglong)lVar2 >> 0x20),lVar2);
  }
  else {
    lVar2 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
  }
  if (lVar2 == -1) {
    return 0xffffffff;
  }
  uVar1 = FUN_ram_02d10d20(lVar2,90000,0);
  return uVar1;
}
