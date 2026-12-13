// 功能：功能未能确认；检查条件 param_1 < 3。
// 名称：FUN_800457a8
// 地址：0x800457a8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800457a8(uint param_1,char param_2,uint param_3)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;

  param_1 = param_1 & 0xff;
  if (param_1 < 3) {
    iVar1 = param_1 * 0x42;
    if (param_2 == '\0') {
      *(short *)(iVar1 + -0x7fdfbd76) = *(short *)(iVar1 + -0x7fdfbd76) + 1;
      if (*(short *)(iVar1 + -0x7fdfbd76) == 0) {
        *(undefined2 *)(iVar1 + -0x7fdfbd76) = 1;
      }
      uVar3 = *(uint *)(param_1 * 4 + -0x7fdfbdb0);
      *(uint *)(param_1 * 4 + -0x7fdfbda4) = param_3;
      if (uVar3 == 0) {
        return;
      }
      if (uVar3 < param_3) {
        return;
      }
      uVar4 = *(ushort *)(iVar1 + -0x7fdfbd3e);
      uVar2 = 4;
    }
    else {
      *(short *)(iVar1 + -0x7fdfbd78) = *(short *)(iVar1 + -0x7fdfbd78) + 1;
      if (*(short *)(iVar1 + -0x7fdfbd78) == 0) {
        *(undefined2 *)(iVar1 + -0x7fdfbd78) = 1;
      }
      uVar3 = *(uint *)(param_1 * 4 + -0x7fdfbda4);
      *(uint *)(param_1 * 4 + -0x7fdfbdb0) = param_3;
      if (uVar3 == 0) {
        uVar4 = *(ushort *)(iVar1 + -0x7fdfbd3e);
        uVar2 = 1;
      }
      else {
        if (uVar3 < param_3) {
          return;
        }
        uVar4 = *(ushort *)(iVar1 + -0x7fdfbd3e);
        uVar2 = 2;
      }
    }
    *(ushort *)(iVar1 + -0x7fdfbd3e) = uVar2 | uVar4;
    *(char *)(iVar1 + -0x7fdfbd3c) = *(char *)(iVar1 + -0x7fdfbd3c) + '\x01';
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
