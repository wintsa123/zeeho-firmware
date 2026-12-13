// 功能：功能未能确认；可见对 func_0x000891ae、func_0x000891d0 的调用。
// 名称：FUN_00100e30
// 地址：0x100e30
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100e30(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_28;
  undefined4 local_24;

  uVar3 = _DAT_4062051c;
  uVar2 = _DAT_40620508;
  uVar1 = _DAT_40620004;
  _DAT_4062051c = _DAT_4062051c & 0x7f8fffff | 0x20000a;
  uVar4 = 0;
  uVar5 = _DAT_40620508 & 0xffffff0f;
  do {
    FUN_00100dd0(uVar4 & 0xff,0,0);
    _DAT_40620508 = uVar4 << 4 | uVar5;
    func_0x000891ae();
    func_0x000891d0(&local_24,&local_28);
    FUN_00100dd0(uVar4 & 0xff,local_24,local_28);
    uVar4 = uVar4 + 1;
  } while (uVar4 != 4);
  _DAT_4062051c = uVar3;
  _DAT_40620508 = uVar2;
  _DAT_40620004 = uVar1;
  return;
}
