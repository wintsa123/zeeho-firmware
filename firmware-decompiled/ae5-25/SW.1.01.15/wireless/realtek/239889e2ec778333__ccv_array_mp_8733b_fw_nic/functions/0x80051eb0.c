// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_80051eb0
// 地址：0x80051eb0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

uint FUN_80051eb0(uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;

  iVar2 = (param_1 & 0xff) * 0x30;
  if (param_3 == 0) {
    iVar5 = 0;
    uVar6 = param_2;
  }
  else {
    iVar5 = 0x20;
    uVar6 = param_3;
  }
  uVar4 = 0x1f;
  do {
    if ((1 << (uVar4 & 0x1f) & uVar6) != 0) {
      uVar6 = iVar5 + (char)uVar4 & 0xff;
      if ((((&DAT_80207624)[iVar2] & 3) != 0) && (0xb < uVar6)) {
        uVar6 = uVar6 + 0x20 & 0xff;
      }
      goto LAB_80051f14;
    }
    bVar1 = uVar4 != 0;
    uVar4 = uVar4 - 1;
  } while (bVar1);
  uVar6 = 0;
LAB_80051f14:
  iVar5 = 0;
  if (param_2 == 0) {
    iVar5 = 0x20;
    param_2 = param_3;
  }
  uVar4 = 0;
  do {
    if ((1 << (uVar4 & 0x1f) & param_2) != 0) {
      uVar4 = iVar5 + (char)uVar4 & 0xff;
      if ((((&DAT_80207624)[iVar2] & 3) != 0) && (0xb < uVar4)) {
        uVar4 = uVar4 + 0x20 & 0xff;
      }
      goto LAB_80051f50;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x20);
  uVar4 = 0;
LAB_80051f50:
  (&DAT_80207618)[iVar2] = (char)uVar6;
  (&DAT_80207619)[iVar2] = (char)uVar4;
  uVar7 = FUN_80051b10(param_1 & 0xff);
  uVar3 = (uint)((ulonglong)uVar7 >> 0x20) & (uint)uVar7;
  if (uVar3 <= uVar6) {
    if ((uVar3 & 0xff) < uVar4) {
      uVar3 = uVar4;
    }
    uVar6 = uVar3 & 0xff;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar6;
}
