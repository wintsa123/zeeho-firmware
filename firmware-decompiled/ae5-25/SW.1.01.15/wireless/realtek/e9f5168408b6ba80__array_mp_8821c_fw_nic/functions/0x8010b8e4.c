// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_8010b8e4
// 地址：0x8010b8e4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010b8e4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  char cVar4;
  undefined8 uVar5;

  if (param_1 == 1) {
    *_DAT_8003e920 = *_DAT_8003e920 & _DAT_8003e924 | _DAT_8003e3e4;
    if (((_DAT_80207dd8 & 0x80) == 0) || (4 < DAT_80204540)) {
      iVar1 = FUN_80035828(0,1);
    }
    else {
      cVar4 = '\n';
      FUN_80035828(1,1);
      do {
        uVar5 = FUN_80039e34(0,1,0xffffffff);
        if (((uint)((ulonglong)uVar5 >> 0x20) & (uint)uVar5) == 0) {
          cVar4 = cVar4 + -1;
          FUN_80035828(1,1);
        }
        else {
          cVar4 = '\0';
        }
      } while (cVar4 != '\0');
LAB_8010b99a:
      iVar1 = -0x7ffc0000;
    }
    uVar2 = **(uint **)(iVar1 + -0x16d8) | _DAT_8003e45c;
    puVar3 = *(uint **)(iVar1 + -0x16d8);
  }
  else {
    if (param_1 == 0) {
      *_DAT_8003e920 = *_DAT_8003e920 & _DAT_8003e924;
    }
    else if (param_1 != 2) {
      if (param_1 != 3) {
        return;
      }
      goto LAB_8010b99a;
    }
    uVar2 = *_DAT_8003e928 & _DAT_8003e460;
    puVar3 = _DAT_8003e928;
  }
  *puVar3 = uVar2;
                    /* WARNING: Treating indirect jump as return */
  return;
}
