// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x80207296、0x802072e2、0x80207428。
// 名称：FUN_800423c8
// 地址：0x800423c8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800423c8(uint param_1)

{
  int iVar1;

  iVar1 = (*pcRam802004d8)();
  iVar1 = (iVar1 + (param_1 & 0xff)) * 0x80;
  (*pcRam80200178)(0x80207296,iVar1 + 0x28 + iRam802013d4,2);
  (*pcRam80200178)(0x802072e2,iVar1 + 0x2a + iRam802013d4,2);
  (*pcRam80200178)(0x80207428,iVar1 + 0x2c + iRam802013d4,4);
  (*pcRam80200178)(0x802072e8,iVar1 + 0x30 + iRam802013d4,0xa0);
  (*pcRam80200178)(0x802072d0,iVar1 + 0xd0 + iRam802013d4,1);
  (*pcRam80200178)(0x802072e0,iVar1 + 0xd1 + iRam802013d4,1);
  (*pcRam80200178)(0x802072d4,iVar1 + 0xd1 + iRam80201484,4);
  return;
}
