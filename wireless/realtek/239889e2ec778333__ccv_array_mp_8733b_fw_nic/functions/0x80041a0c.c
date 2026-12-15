// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004156c。
// 名称：FUN_80041a0c
// 地址：0x80041a0c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041a0c(void)

{
  code *pcVar1;
  undefined1 uVar2;
  uint uVar3;

  (*pcRam80200214)(0xff,0x6f,0x2e);
  FUN_8004156c(1,2);
  uVar2 = uRam80206bc2;
  pcVar1 = pcRam802003b8;
  uVar3 = (*pcRam802003bc)(uRam80206bc2);
  (*pcVar1)(uVar2,uVar3 & 0xbf);
  (*pcRam80200468)(2);
  return;
}
