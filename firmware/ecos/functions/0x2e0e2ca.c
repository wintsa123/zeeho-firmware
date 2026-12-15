// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4a4、FUN_ram_02d7f4dc、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e0e2ca
// 地址：0x2e0e2ca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0e2ca(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;

  if (2 < param_3) {
    if (*(char *)(param_1 + 0x158) == '\0') {
      *param_2 = *(uint *)(param_1 + 0x15c);
    }
    else {
      *(undefined1 *)(param_1 + 0x158) = 0;
      *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x1cc);
      *param_2 = *(uint *)(param_1 + 0x1cc);
    }
    return 0;
  }
  lVar3 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
  if ((lVar3 == -1) || ((*(uint *)(param_1 + 0x4c) & 0x8000) != 0)) {
    return 0x12;
  }
  FUN_ram_02d7f4dc(*(undefined4 *)(param_1 + 0xe8),(int)((ulonglong)lVar3 >> 0x20),lVar3);
  uVar1 = FUN_ram_02d10d20(lVar3,90000,0);
  uVar2 = *(uint *)(param_1 + 0x1c8);
  if (uVar1 <= *(uint *)(param_1 + 0x1c8)) {
    uVar2 = uVar1;
  }
  *param_2 = uVar2;
  *(uint *)(param_1 + 0x15c) = uVar2;
  return 0;
}
