// 功能：功能未能确认；可见对 *_DAT_80037564 执行掩码为 0xfffffcff 的按位与操作。
// 名称：FUN_80106710
// 地址：0x80106710
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80106710(undefined4 param_1)

{
  undefined1 *puVar1;
  int iVar2;
  code *pcVar3;
  undefined1 *puVar4;
  undefined8 uVar5;

  iVar2 = (*DAT_80207588)();
  pcVar3 = (code *)(**(code **)(iVar2 + 0x7584))(2);
  iVar2 = (*pcVar3)();
  puVar4 = *(undefined1 **)(iVar2 + 0x754c);
  *puVar4 = 0;
  *_DAT_80037564 = *_DAT_80037564 & 0xfffffcff;
  *_DAT_80037568 = 1;
  *_DAT_8003756c = 3;
  puVar1 = _DAT_80037570;
  *_DAT_80037570 = 0x20;
  *puVar1 = (char)((uint)param_1 >> 0x10);
  *puVar1 = (char)((uint)param_1 >> 8);
  *puVar1 = (char)param_1;
  *puVar4 = 1;
  do {
  } while ((*_DAT_8003757c & 1) != 0);
  do {
    uVar5 = (*DAT_80207580)();
  } while (((uint)((ulonglong)uVar5 >> 0x20) & (uint)uVar5) != 0);
  iVar2 = (*DAT_80207588)();
  iVar2 = (**(code **)(iVar2 + 0x7584))(0x3e);
  (**(code **)(iVar2 + 0x758c))();
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
