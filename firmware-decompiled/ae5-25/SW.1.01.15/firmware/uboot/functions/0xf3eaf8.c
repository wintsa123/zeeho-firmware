// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x80000003。
// 名称：FUN_00f3eaf8
// 地址：0xf3eaf8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f3eaf8(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  uVar2 = param_2 + 3;
  if (-1 < (int)param_2) {
    uVar2 = param_2;
  }
  param_2 = param_2 & 0x80000003;
  bVar4 = (int)param_2 < 0;
  if (bVar4) {
    param_2 = param_2 - 1;
  }
  iVar1 = (int)uVar2 >> 2;
  if (bVar4) {
    param_2 = ~(~(param_2 << 0x1e) >> 0x1e) + 1;
  }
  if (iVar1 != 0) {
    _DAT_9c102920 = 0xf;
    iVar3 = 0;
    do {
      _DAT_9c10291c = *(undefined4 *)(param_1 + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 != iVar1);
  }
  if (param_2 != 0) {
    _DAT_9c102920 = ~(-1 << (param_2 & 0xff));
    _DAT_9c10291c = *(undefined4 *)(param_1 + iVar1 * 4);
  }
  _DAT_9c102914 = 3;
  return;
}
