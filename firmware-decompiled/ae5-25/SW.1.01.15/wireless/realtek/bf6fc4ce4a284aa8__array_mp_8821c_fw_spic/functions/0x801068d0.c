// 功能：功能未能确认；可见对 *_DAT_80037564 执行掩码为 0xfffffcff 的按位与操作。
// 名称：FUN_801068d0
// 地址：0x801068d0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801068d0(int param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  int local_res0;
  uint local_18;

  iVar2 = (*DAT_80207588)();
  uVar4 = 0;
  local_18 = 0;
  (**(code **)(iVar2 + 0x7584))(2);
  local_res0 = param_1;
  while (param_2 != 0) {
    iVar2 = (*DAT_80207588)();
    **(undefined1 **)(iVar2 + 0x754c) = 0;
    *_DAT_80037564 = *_DAT_80037564 & 0xfffffcff;
    *_DAT_80037568 = 1;
    *_DAT_8003756c = 3;
    puVar3 = _DAT_80037570;
    *_DAT_80037570 = 2;
    *puVar3 = (char)((uint)local_res0 >> 0x10);
    *puVar3 = (char)((uint)local_res0 >> 8);
    *puVar3 = (char)local_res0;
    if (param_2 < 0xc) {
      uVar4 = uVar4 + param_2;
    }
    else {
      uVar4 = uVar4 + 0xb;
    }
    puVar3 = (undefined1 *)(param_3 + local_18);
    for (; local_18 < uVar4; local_18 = local_18 + 1) {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      *_DAT_80037570 = uVar1;
    }
    *_DAT_8003754c = 1;
    do {
    } while ((*_DAT_8003757c & 1) != 0);
    do {
      uVar5 = (*DAT_80207580)();
    } while (((uint)((ulonglong)uVar5 >> 0x20) & (uint)uVar5) != 0);
    if (param_2 < 0xc) {
      param_2 = 0;
    }
    else {
      param_2 = param_2 - 0xb;
      local_res0 = local_res0 + 0xb;
    }
  }
  iVar2 = (*DAT_80207588)();
  iVar2 = (**(code **)(iVar2 + 0x7584))(0x3e);
  (**(code **)(iVar2 + 0x758c))();
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
