// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_8004f6a8
// 地址：0x8004f6a8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004f6a8(uint param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  pcVar3 = DAT_802004d8 + (param_1 & 0xff);
  (*DAT_802004d8)();
  iVar4 = ((uint)pcVar3 & 0xffff) * 0x80;
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(iVar4 + DAT_802013dc + iVar1) = *(undefined4 *)(iVar4 + DAT_80201488 + iVar1);
  } while (iVar2 != 0x16);
                    /* WARNING: Treating indirect jump as return */
  return;
}
