// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x802072ae、0x802072fa、0x80207440。
// 名称：FUN_800423c8
// 地址：0x800423c8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800423c8(uint param_1)

{
  int iVar1;

  iVar1 = (*pcRam802004d8)();
  iVar1 = (iVar1 + (param_1 & 0xff)) * 0x80;
  (*pcRam80200178)(0x802072ae,iVar1 + 0x28 + iRam802013dc,2);
  (*pcRam80200178)(0x802072fa,iVar1 + 0x2a + iRam802013dc,2);
  (*pcRam80200178)(0x80207440,iVar1 + 0x2c + iRam802013dc,4);
  (*pcRam80200178)(0x80207300,iVar1 + 0x30 + iRam802013dc,0xa0);
  (*pcRam80200178)(0x802072e8,iVar1 + 0xd0 + iRam802013dc,1);
  (*pcRam80200178)(0x802072f8,iVar1 + 0xd1 + iRam802013dc,1);
  (*pcRam80200178)(0x802072ec,iVar1 + 0xd1 + iRam8020148c,4);
  return;
}
