// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80057cd0
// 地址：0x80057cd0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_80057cd0(byte *param_1)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  DAT_80202d30 = DAT_80202d30 + 1;
  if (DAT_80202d30 == 0) {
    FUN_80057af0();
    if ((*param_1 & 1) != 0) {
      DAT_80202d34 = DAT_80202d34 + 1;
      goto LAB_80057d82;
    }
    uVar1 = DAT_80207e58 & 1;
    if ((DAT_80207e58 & 1) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar2 = FUN_80040e0c();
    if (iVar2 == 0) {
      DAT_80202d50 = DAT_80202d50 + 1;
    }
    else {
      *(byte *)(uVar1 + 1) = DAT_80207e58 >> 1;
      *(undefined1 *)(uVar1 + 2) = DAT_80207e59;
      *(undefined1 *)(uVar1 + 3) = DAT_80207e5a;
      *(undefined1 *)(uVar1 + 4) = DAT_80207e5b;
      iVar2 = FUN_80057ba4(&DAT_80207e58,uVar1);
      *(int *)(iVar2 + 0x2d38) = *(int *)(iVar2 + 0x2d38) + 1;
    }
  }
  else {
    iRam80202d4c = iRam80202d4c + 1;
  }
  DAT_80202d5e = DAT_80202d5e + '\x01';
  DAT_80202d5f = 0;
  DAT_80202d5c = 0;
LAB_80057d82:
                    /* WARNING: Could not recover jumptable at 0x80057d8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
