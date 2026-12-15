// 功能：检查块描述与空闲状态，使用块长度登记写请求，操作码为 4。
// 名称：FUN_08031b64
// 地址：0x8031b64
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08031b64(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar2 = _DAT_20006fe4;
  iVar1 = FUN_08031aa0();
  bVar3 = DAT_20006fec == '\x01';
  if (bVar3) {
    DAT_20006fec = 3;
    _DAT_20006ff4 = FUN_08031a58();
    iVar2 = iVar2 + iVar1 * 8;
    _DAT_20006ff0 = param_1;
    _DAT_20006ffc = param_2;
    FUN_0802028c(&DAT_20007004,param_2,*(undefined2 *)(iVar2 + 2));
    _DAT_20006ff8 = *(undefined2 *)(iVar2 + 2);
    DAT_20006fec = '\x02';
    DAT_20006fee = 4;
    DAT_20006fed = 2;
    DAT_20006ffa = 0;
  }
  return !bVar3;
}
