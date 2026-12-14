// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004156c。
// 名称：FUN_80041a68
// 地址：0x80041a68
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041a68(void)

{
  code *pcVar1;
  undefined1 uVar2;
  byte bVar3;

  (*pcRam80200214)(0xff,0,0);
  FUN_8004156c(1,4);
  uVar2 = uRam80206bc2;
  pcVar1 = pcRam802003b8;
  bVar3 = (*pcRam802003bc)(uRam80206bc2);
  (*pcVar1)(uVar2,bVar3 | 0x40);
  (*pcRam80200468)(4);
  return;
}
