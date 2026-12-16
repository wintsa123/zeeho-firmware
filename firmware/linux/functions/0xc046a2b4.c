// 功能：判断节点脏页是否未超限：读取节点各 zone 空闲与可回收页，与全局 dirty 阈值比较。
// 名称：node_dirty_ok
// 地址：0xc046a2b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool node_dirty_ok(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_18;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar1 = *(uint *)(param_1 + 0x2a0);
  }
  if (*(int *)(param_1 + 0x310) != 0) {
    uVar1 = uVar1 + *(int *)(param_1 + 0x580);
  }
  iVar2 = _DAT_c08423b8 + _DAT_c08423bc + uVar1;
  iVar3 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
  if (*(uint *)(param_1 + 0x624) < uVar1) {
    uVar1 = *(uint *)(param_1 + 0x624);
  }
  iVar2 = iVar2 - uVar1;
  if (_DAT_c0842340 == 0) {
    uVar1 = (uint)(DAT_c0818834 * iVar2) / 100;
  }
  else {
    uVar1 = _DAT_c0842418;
    if (DAT_c08008e8 < _DAT_c0842418) {
      uVar1 = DAT_c08008e8;
    }
    uStack_18 = param_4;
    uVar1 = __udivsi3(iVar2 * (_DAT_c0842340 + 0xfffU >> 0xc),
                      (_DAT_c08423b8 + _DAT_c0842418 + 1 + _DAT_c08423bc) - uVar1);
  }
  if ((*(int *)(iVar3 + 0xc) << 0xb < 0) || (*(int *)(iVar3 + 0x18) < 100)) {
    uVar1 = uVar1 + (uVar1 >> 2);
  }
  return (uint)(_DAT_c0842404 + _DAT_c08423e8 + _DAT_c08423ec) <= uVar1;
}
