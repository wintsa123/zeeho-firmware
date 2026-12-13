// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80057cb0
// 地址：0x80057cb0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_80057cb0(byte *param_1)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  DAT_80202d14 = DAT_80202d14 + 1;
  if (DAT_80202d14 == 0) {
    FUN_80057ad0();
    if ((*param_1 & 1) != 0) {
      DAT_80202d18 = DAT_80202d18 + 1;
      goto LAB_80057d62;
    }
    uVar1 = DAT_80207e40 & 1;
    if ((DAT_80207e40 & 1) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar2 = FUN_80040e0c();
    if (iVar2 == 0) {
      DAT_80202d34 = DAT_80202d34 + 1;
    }
    else {
      *(byte *)(uVar1 + 1) = DAT_80207e40 >> 1;
      *(undefined1 *)(uVar1 + 2) = DAT_80207e41;
      *(undefined1 *)(uVar1 + 3) = DAT_80207e42;
      *(undefined1 *)(uVar1 + 4) = DAT_80207e43;
      iVar2 = FUN_80057b84(&DAT_80207e40,uVar1);
      *(int *)(iVar2 + 0x2d1c) = *(int *)(iVar2 + 0x2d1c) + 1;
    }
  }
  else {
    iRam80202d30 = iRam80202d30 + 1;
  }
  DAT_80202d42 = DAT_80202d42 + '\x01';
  DAT_80202d43 = 0;
  DAT_80202d40 = 0;
LAB_80057d62:
                    /* WARNING: Could not recover jumptable at 0x80057d6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
