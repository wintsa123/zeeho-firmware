// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80032c58
// 地址：0x80032c58
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x80032cba) overlaps instruction at (ram,0x80032cb8)
    */

void FUN_80032c58(void)

{
  int in_v0;
  int iVar1;
  byte bVar2;
  int in_v1;

  *(undefined1 *)(in_v1 + 0x4336) = *(undefined1 *)(in_v0 + 0xc);
  if ((DAT_802044d8 & 0x1e) != 0) {
    bVar2 = (DAT_802044da & 0xf) - 1 & 0xf;
    DAT_802044d8 = DAT_802044d8 & 0xe1 | bVar2 << 1;
    iVar1 = (*DAT_802075e8)(2,bVar2);
    (**(code **)(iVar1 + 0x7608))();
    iVar1 = (*DAT_802075f0)(6);
    *(byte *)(iVar1 + 0x44d8) = *(byte *)(iVar1 + 0x44d8) & 0xe1;
  }
  DAT_802044db = (*DAT_802075f4)((uint)DAT_80204539 -
                                 ((byte)FUN_80100000[((DAT_802044d8 >> 1 & 0xf) + 0x7e8) * 2 + 3] &
                                 0xf));
                    /* WARNING: Read-only address (ram,0x80100fce) is written */
  uRam80100fce = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
