// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80119aec
// 地址：0x80119aec
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80119aec(int param_1)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  code *UNRECOVERED_JUMPTABLE;

  puVar1 = DAT_80119b40;
  if (((*DAT_80119b40 & 1) != 0) && ((ushort)DAT_80119b40[1] == (ushort)*(byte *)(param_1 + 0x2c)))
  {
    *(short *)((int)DAT_80119b40 + 10) = *(short *)((int)DAT_80119b40 + 10) + 1;
    uVar3 = (*(code *)*DAT_80119b44)(2);
    uVar4 = uVar3 >> 8 & 0xff;
    bVar2 = (byte)(uVar3 >> 8);
    bVar5 = (byte)puVar1[2];
    if ((byte)puVar1[2] < uVar4) {
      bVar5 = bVar2;
    }
    *(byte *)(puVar1 + 2) = bVar5;
    bVar5 = *(byte *)((int)puVar1 + 9);
    if (uVar4 < *(byte *)((int)puVar1 + 9)) {
      bVar5 = bVar2;
    }
    *(byte *)((int)puVar1 + 9) = bVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x80119b3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
