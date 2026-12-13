// 功能：功能未能确认；可见对 trap 的调用。
// 名称：FUN_80049910
// 地址：0x80049910
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80049910(uint param_1)

{
  longlong lVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;

  uVar2 = DAT_802013f4;
  if (param_1 == 0) {
    *DAT_80201838 = *DAT_80201838 | DAT_802013f4;
    _DAT_80206b8c = _DAT_80206b8c | uVar2;
  }
  else {
    DAT_802070d0 = DAT_802070d0 & 0xfd;
    puVar3 = (uint *)&DAT_802070f0;
    iVar4 = 0;
    do {
      lVar1 = (longlong)iVar4 * 0x18;
      _DAT_802070dc = (uint)lVar1;
      if (((*(byte *)(_DAT_802070dc + 0x802070e4) & 1) != 0) &&
         ((*(byte *)(_DAT_802070dc + 0x802070e4) >> 1 & 1) != 0)) {
        if (param_1 == 0) {
          trap(7);
        }
        else {
          lVar1 = CONCAT44(puVar3[-2] % param_1,puVar3[-2] / param_1);
        }
        puVar3[-1] = (uint)lVar1;
        if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
          puVar3[-1] = (uint)lVar1 + 1;
        }
        _DAT_802070dc = _DAT_802070d4 * *puVar3;
        if (param_1 == 0) {
          trap(7);
        }
        else {
          _DAT_802070dc = _DAT_802070dc / param_1;
        }
        *puVar3 = _DAT_802070dc;
        if (puVar3[-1] == 0) {
          puVar3[-1] = 1;
          *puVar3 = 0;
        }
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 6;
    } while (iVar4 != 10);
    if (_DAT_802070d8 == 0) {
      trap(7);
    }
    else {
      _DAT_802070dc = param_1 / _DAT_802070d8;
    }
    DAT_802070d0 = DAT_802070d0 | 2;
    _DAT_802070e0 = 0;
    _DAT_802070d4 = param_1;
  }
  return;
}
