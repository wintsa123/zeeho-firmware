// 功能：处理 diacr。
// 名称：handle_diacr
// 地址：0xc055cfd4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint handle_diacr(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;

  uVar1 = _DAT_c0848500;
  puVar2 = (uint *)&DAT_c0848338;
  iVar3 = 0;
  _DAT_c0848500 = 0;
  if ((uVar1 & 0xffffff00) == 0x2800) {
    if ((param_2 & 0xffffff00) == 0x2800) {
      _DAT_c0848500 = 0;
      return uVar1 | param_2;
    }
  }
  else {
    puVar2 = &DAT_c081e8ec;
    if (DAT_c081e8e4 != 0) {
      do {
        if ((puVar2[-1] == uVar1) && (*puVar2 == param_2)) {
          _DAT_c0848500 = 0;
          return (&DAT_c081e8f0)[iVar3 * 3];
        }
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 3;
      } while (iVar3 != DAT_c081e8e4);
    }
  }
  if (uVar1 != param_2 && (param_2 != 0x2800 && param_2 != 0x20)) {
    if ((*(byte *)(DAT_c081dc24 + 3) & 0x70) == 0x30) {
      to_utf8(param_1,uVar1,puVar2,0x30,param_4);
      return param_2;
    }
    iVar3 = conv_uni_to_8bit();
    uVar1 = param_2;
    if (iVar3 != -1) {
      put_queue(param_1,iVar3);
      return param_2;
    }
  }
  return uVar1;
}
