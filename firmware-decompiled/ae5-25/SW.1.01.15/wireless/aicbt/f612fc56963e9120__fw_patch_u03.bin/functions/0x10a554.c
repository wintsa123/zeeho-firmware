// 功能：功能未能确认；可见对 func_0x000d8dd8、func_0x000acd30 的调用。
// 名称：FUN_0010a554
// 地址：0x10a554
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a554(void)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auStack_1c [4];
  undefined2 local_18;
  undefined2 local_16;
  undefined1 local_14;
  undefined1 local_13;

  DAT_00169e74 = DAT_00169e74 | 3;
  func_0x000d8dd8(auStack_1c,0x169e8f,3);
  local_18 = _DAT_00169e76;
  local_16 = _DAT_00169e78;
  local_14 = DAT_00169e7a;
  local_13 = DAT_00169e84;
  func_0x000acd30(auStack_1c);
  pcVar2 = &DAT_00169ea4;
  uVar3 = 0;
  while (*pcVar2 != '\0') {
    uVar3 = uVar3 + 1 & 0xff;
    pcVar2 = pcVar2 + 9;
    if (uVar3 == 7) {
      return;
    }
  }
  if (6 < uVar3) {
    return;
  }
  iVar1 = (*_DAT_001619f8)();
  if (iVar1 == 0) {
    (&DAT_00169ea4)[uVar3 * 9] = 2;
    return;
  }
  return;
}
