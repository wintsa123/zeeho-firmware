// 功能：功能未能确认；通过 uVar2 * 4 + -0x7ffc8e24 处的函数指针间接调用。
// 名称：FUN_80105f58
// 地址：0x80105f58
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80105f58(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (uint)*_DAT_80037510;
  bVar1 = *_DAT_80037514;
  if (*_DAT_80037510 != bVar1) {
    do {
      uVar2 = (uint)(*(byte *)(uVar3 * 0x10 + _DAT_800373f8) >> 5);
      if (uVar2 < 7) {
                    /* WARNING: Could not emulate address calculation at 0x80105fa4 */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(uVar2 * 4 + -0x7ffc8e24))();
        return;
      }
      uVar3 = uVar3 + 1 & 0x7f;
    } while (bVar1 != uVar3);
    *_DAT_80037510 = bVar1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
