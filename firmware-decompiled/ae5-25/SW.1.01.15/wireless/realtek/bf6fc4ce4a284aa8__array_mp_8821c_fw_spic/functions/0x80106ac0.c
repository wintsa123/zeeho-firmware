// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80106ac0
// 地址：0x80106ac0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80106b44) overlaps instruction at (ram,0x80106b40)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80106ac0(undefined1 param_1)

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
  *_DAT_8003756c = 1;
  puVar1 = _DAT_80037570;
  *_DAT_80037570 = 0xc5;
  *puVar1 = param_1;
  *puVar4 = 1;
  do {
  } while ((*_DAT_8003757c & 1) != 0);
  do {
    iVar2 = func_0x80036574();
    uVar5 = (**(code **)(iVar2 + 0x7580))();
  } while (((uint)((ulonglong)uVar5 >> 0x20) & (uint)uVar5) != 0);
  iVar2 = (*DAT_80207588)();
  iVar2 = (**(code **)(iVar2 + 0x7584))(0x3e);
  (**(code **)(iVar2 + 0x758c))();
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
