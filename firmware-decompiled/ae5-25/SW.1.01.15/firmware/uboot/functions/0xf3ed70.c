// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3ed28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f3ed70
// 地址：0xf3ed70
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f3ed70(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  _DAT_9c102b00 = 0x40;
  if ((_DAT_9c10293c & 1) == 0) {
    uVar1 = param_2 + 3;
    if (-1 < (int)param_2) {
      uVar1 = param_2;
    }
    param_2 = param_2 & 0x80000003;
    bVar4 = (int)param_2 < 0;
    if (bVar4) {
      param_2 = param_2 - 1;
    }
    iVar3 = (int)uVar1 >> 2;
    if (bVar4) {
      param_2 = ~(~(param_2 << 0x1e) >> 0x1e) + 1;
    }
    if (iVar3 != 0) {
      _DAT_9c10294c = 0xf;
      iVar2 = 0;
      do {
        _DAT_9c102948 = *(undefined4 *)(param_1 + iVar2 * 4);
        iVar2 = iVar2 + 1;
      } while (iVar2 != iVar3);
    }
    if (param_2 != 0) {
      _DAT_9c10294c = ~(-1 << (param_2 & 0xff));
      _DAT_9c102948 = *(undefined4 *)(param_1 + iVar3 * 4);
    }
    _DAT_9c102934 = _DAT_9c102934 | 0x10;
  }
  iVar3 = 0;
  do {
    if ((_DAT_9c10293c & 0x11) == 0) {
      return;
    }
    if ((_DAT_9c102b00 & 0x40) != 0) {
      return;
    }
    if (_DAT_9e839408 == 0xff) {
      if (iVar3 - 9999U < 10000) {
        iVar3 = FUN_00f3ed28();
        if (iVar3 == -1) {
          return;
        }
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 + 1;
      }
    }
  } while ((_DAT_9c102b00 & 0x40) == 0);
  return;
}
