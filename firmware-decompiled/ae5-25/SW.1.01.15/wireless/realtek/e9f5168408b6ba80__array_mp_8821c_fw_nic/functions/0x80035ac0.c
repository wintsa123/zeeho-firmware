// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80035ac0
// 地址：0x80035ac0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80035afc) overlaps instruction at (ram,0x80035af8)
    */

int FUN_80035ac0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  undefined8 uVar6;

  param_1 = param_1 & 0xff;
  if (DAT_80208344 == 2) {
    uVar6 = FUN_80104eb4(param_1,1,param_3,param_4,&DAT_80207ce8);
    iVar4 = (int)uVar6;
    *(undefined1 *)((int)((ulonglong)uVar6 >> 0x20) + 0x676) = 0;
    while (bVar1 = iVar4 != 0, iVar4 = 0, bVar1) {
      iVar4 = FUN_801058b4(param_1,2);
      bVar2 = *(byte *)(param_1 * 2 + -0x7fdf7ca7);
      if (9 < bVar2) break;
      *(byte *)(param_1 * 2 + -0x7fdf7ca7) = bVar2 + 1;
    }
  }
  else if (DAT_80208344 < 3) {
    if (DAT_80208344 != 1) {
      return 1;
    }
    while( true ) {
      iVar3 = FUN_801046fc(param_1);
      iVar4 = 0;
      if (iVar3 == 0) break;
      iVar4 = FUN_801058b4();
      iVar3 = (param_1 + 0x334) * 2;
      if (1 < (byte)(&DAT_80207cf0)[iVar3]) {
        uVar5 = 0;
        goto LAB_80035bc8;
      }
      (&DAT_80207cf0)[iVar3] = (&DAT_80207cf0)[iVar3] + 1;
    }
  }
  else if (DAT_80208344 == 3) {
    while( true ) {
      iVar3 = FUN_801046fc(param_1);
      iVar4 = 0;
      if (iVar3 == 0) break;
      iVar4 = FUN_801055f4();
      bVar2 = *(byte *)(param_1 * 3 + -0x7fdf7cad);
      if (1 < bVar2) {
        uVar5 = 1;
        goto LAB_80035bc8;
      }
      *(byte *)(param_1 * 3 + -0x7fdf7cad) = bVar2 + 1;
    }
  }
  else {
    if (DAT_80208344 != 4) {
      return 1;
    }
    while( true ) {
      iVar3 = FUN_80104eb4(param_1,0);
      iVar4 = 0;
      if (iVar3 == 0) break;
      iVar4 = FUN_801055f4();
      bVar2 = *(byte *)(param_1 * 3 + -0x7fdf7cac);
      if (1 < bVar2) {
        uVar5 = 2;
LAB_80035bc8:
        *(undefined1 *)(param_1 + 0x8020835c) = uVar5;
        DAT_80208344 = 5;
        return iVar4;
      }
      *(byte *)(param_1 * 3 + -0x7fdf7cac) = bVar2 + 1;
    }
  }
  DAT_80208344 = DAT_80208344 + 1;
                    /* WARNING: Treating indirect jump as return */
  return iVar4;
}
