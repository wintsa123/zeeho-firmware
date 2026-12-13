// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80103a84
// 地址：0x80103a84
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80103ba8) overlaps instruction at (ram,0x80103ba4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80103a84(byte *param_1)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  code *UNRECOVERED_JUMPTABLE;

  *_DAT_800371f8 = 0x80033a85;
  bVar5 = param_1[1];
  bVar1 = bVar5;
  if ((*param_1 & 2) != 0) {
    bVar1 = param_1[2];
  }
  for (; bVar5 <= bVar1; bVar5 = bVar5 + 1) {
    iVar4 = FUN_80031ff8(bVar5,*param_1 & 1);
    if (*(int *)(iVar4 + 0x7578) == 0) {
      (*(code *)0x0)(bVar5);
      pcVar2 = DAT_80207574;
    }
    else {
      pcVar2 = pcRam80207570;
    }
    (*pcVar2)(bVar5);
  }
  uVar3 = param_1[3] & 7;
  if ((*param_1 & 1) == 0) {
    DAT_80204d30 = DAT_80204d30 & 0x83 | (byte)((DAT_80204d30 >> 2 & 0x1f & ~(1 << uVar3)) << 2);
    if (uVar3 == DAT_80207e5c) {
      DAT_80204d31 = 0xff;
    }
  }
  else {
    DAT_80204d30 = DAT_80204d30 & 0x83 |
                   (byte)((1 << uVar3 & 0x1fU | DAT_80204d30 >> 2 & 0x1f) << 2);
    if (uVar3 == DAT_80207e5c) {
      DAT_80204d31 = DAT_80207e5c;
    }
  }
  if ((DAT_80204d30 & 2) != 0) {
    DAT_80204d30 = DAT_80204d30 & 0xfd;
    func_0x80035328();
    iVar4 = func_0x800353ac(&DAT_802001c8);
    *(byte *)(iVar4 + 0x4d30) = *(byte *)(iVar4 + 0x4d30) | 2;
  }
                    /* WARNING: Could not recover jumptable at 0x80103bc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
