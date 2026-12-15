// 功能：检查存储块和驱动状态，登记带偏移与长度的读请求，操作码为 3。
// 名称：FUN_08031b08
// 地址：0x8031b08
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08031b08(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = _DAT_20006fe4;
  iVar2 = FUN_08031aa0();
  bVar3 = DAT_20006fec != '\x01';
  if (!bVar3) {
    DAT_20006fec = 3;
    _DAT_20006ffc = param_3;
    _DAT_20006ff4 = FUN_08031a58();
    _DAT_20006ff8 = *(undefined2 *)(iVar1 + iVar2 * 8 + 2);
    DAT_20006fec = '\x02';
    DAT_20006fee = 3;
    DAT_20006fed = 2;
    DAT_20006ffa = 0;
    _DAT_20006ff0 = param_1;
    _DAT_20007000 = param_4;
    _DAT_20007002 = param_2;
  }
  return bVar3;
}
