// 功能：只有目标记录处于状态 2 时，才按六字节地址比较其余记录并根据查询结果更新状态。
// 名称：entry_0010942c
// 地址：0x10942c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_0010942c(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined2 local_20;
  undefined2 local_1e;
  undefined1 local_1c;
  undefined1 local_1b;

  if ((&DAT_00169e98)[(uint)*param_2 * 9] != '\x02') {
    return 0;
  }
  iVar3 = 0x169e92;
  while ((*(byte *)(iVar3 + 6) < 3 || (iVar1 = func_0x000d8aa8(iVar3,param_2 + 1,6), iVar1 != 0))) {
    iVar3 = iVar3 + 9;
    if (iVar3 == 0x169ed1) {
      (*(code *)&SUB_00093298)(param_1,param_2,param_3,param_4);
      return 0;
    }
  }
  (&DAT_00169e98)[(uint)*param_2 * 9] = 0;
  if (-1 < (int)((uint)DAT_00169e68 << 0x1e)) {
    return 0;
  }
  pcVar2 = &DAT_00169e98;
  uVar4 = 0;
  while (*pcVar2 != '\0') {
    uVar4 = uVar4 + 1 & 0xff;
    pcVar2 = pcVar2 + 9;
    if (uVar4 == 7) {
      return 0;
    }
  }
  if (6 < uVar4) {
    return 0;
  }
  local_20 = _DAT_00169e74;
  local_1e = _DAT_00169e76;
  local_1c = DAT_00169e79;
  local_1b = (undefined1)uVar4;
  iVar3 = (*_DAT_001619f8)(&local_20);
  if (iVar3 == 0) {
    (&DAT_00169e98)[uVar4 * 9] = 2;
    return 0;
  }
  return 0;
}
