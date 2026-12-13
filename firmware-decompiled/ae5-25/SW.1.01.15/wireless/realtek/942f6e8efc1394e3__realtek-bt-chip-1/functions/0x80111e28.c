// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80111e28
// 地址：0x80111e28
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80111e28(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint local_18;

  uVar3 = 0;
  local_18 = 0xb;
  do {
    bVar4 = 0;
    do {
      iVar1 = DAT_80111f08;
      if (bVar4 == 1) {
        local_18 = (uint)*(byte *)(DAT_80111f08 + uVar3 + 0x1e6);
      }
      else if (bVar4 == 0) {
        local_18 = (uint)*(byte *)(DAT_80111f08 + uVar3 + 0x1e2);
      }
      else if ((bVar4 == 2) && ((*(byte *)(DAT_80111f0c + 0x7a) & 0x10) != 0)) {
        local_18 = (uint)*(byte *)(DAT_80111f08 + uVar3 + 0x1661);
      }
      if (local_18 != 0xb) {
        *(undefined2 *)(DAT_80111f08 + (local_18 + 0x204) * 0x10) = 100;
        iVar2 = iVar1 + uVar3;
        (*DAT_80111f14)(1,0xfa,0x8c6,0xd6a,0xc,PTR_DAT_80111f10,uVar3,local_18,
                        *(undefined2 *)(iVar1 + local_18 * 0x1d8 + 0x228),
                        *(undefined1 *)(iVar2 + 0x1e2),*(undefined1 *)(iVar2 + 0x1e6),
                        *(undefined1 *)(iVar2 + 0x1661),*(undefined1 *)(param_1 + 0x28),
                        *(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x14),
                        *(undefined1 *)(param_1 + 0x15),*(undefined1 *)(param_1 + 0x16),
                        *(undefined1 *)(param_1 + 0x17));
      }
      bVar4 = bVar4 + 1;
    } while (bVar4 < 3);
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 4);
                    /* WARNING: Could not recover jumptable at 0x80111f02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
