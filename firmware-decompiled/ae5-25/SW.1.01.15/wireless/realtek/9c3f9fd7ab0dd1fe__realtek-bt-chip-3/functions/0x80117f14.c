// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80117f14
// 地址：0x80117f14
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80117f14(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;

  iVar6 = DAT_80117fe4 + (uint)*(byte *)(DAT_80117fe0 + (uint)*param_1 * 8 + 3) * 700;
  if ((*(char *)(iVar6 + 0xd0) == '\x01') &&
     (1 < *(byte *)(DAT_80117fec + (uint)*(byte *)(DAT_80117fe8 + 2) + 0x187))) {
    uVar3 = 0xffffffff;
    uVar7 = 0xff;
    uVar4 = 0;
    do {
      iVar1 = DAT_80117fe4 + uVar4 * 700;
      if (((*(char *)(iVar1 + 0xcf) == '\x01') && (*(char *)(iVar1 + 0x206) == '\x01')) &&
         (*(char *)(iVar1 + 0xd0) == '\x01')) {
        uVar5 = *(uint *)(iVar1 + 0x3c);
        if ((uVar5 != 0xffffffff) && (uVar5 < uVar3)) {
          uVar7 = uVar4 & 0xff;
          uVar3 = uVar5;
          iVar6 = iVar1;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 10);
    uVar2 = (*(code *)*DAT_80117ff0)();
    uVar3 = (*DAT_80117ff4)(uVar3,uVar2,0);
    if (uVar3 >> 1 < 0x6c) {
      iVar1 = (uVar3 >> 2) * 0x271;
    }
    else {
      iVar1 = (uVar3 >> 1) * 0x271 + -15000;
    }
    (*DAT_80117ff8)(1,iVar1,1);
    *DAT_80117ffc = *(undefined1 *)(iVar6 + 0xd7);
    *DAT_80118000 = *(undefined1 *)(iVar6 + 0xcc);
    *DAT_80118004 = (char)uVar7;
  }
                    /* WARNING: Could not recover jumptable at 0x80117fd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
