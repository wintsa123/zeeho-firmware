// 功能：功能未能确认；可见将 0 写入 iVar3 偏移 0x4055 处的操作。
// 名称：FUN_80034c68
// 地址：0x80034c68
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80034c68(void)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;

  uVar4 = FUN_80039e34(0,0x18,_DAT_8003e4d4);
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  *(uint *)(iVar3 + 0x4058) = (uint)uVar4;
  uVar2 = ((uint)uVar4 & 0xc00) >> 10;
  if (uVar2 == 2) {
    uVar1 = 1;
  }
  else {
    if (uVar2 == 3) {
      *(undefined1 *)(iVar3 + 0x4055) = 0;
      goto code_r0x80034cb0;
    }
    uVar1 = 2;
    if (uVar2 != 1) {
      FUN_80034cb0();
      return;
    }
  }
  *(undefined1 *)(iVar3 + 0x4055) = uVar1;
code_r0x80034cb0:
  DAT_80204054 = (byte)((uint)_DAT_8003e350 >> 0x10) & (byte)((uint)DAT_80204058 >> 0x10);
                    /* WARNING: Treating indirect jump as return */
  return;
}
