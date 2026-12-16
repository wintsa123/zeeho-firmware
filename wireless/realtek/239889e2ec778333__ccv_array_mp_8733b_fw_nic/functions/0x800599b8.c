// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004b7d0，根据条件分支处理。
// 名称：FUN_800599b8
// 地址：0x800599b8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800599b8(void)

{
  code *pcVar1;
  undefined1 uVar2;
  byte bVar3;

  uVar2 = uRam80206bc2;
  pcVar1 = pcRam802003b8;
  if ((bRam80206bc0 & 2) != 0) {
    bVar3 = (*pcRam802003bc)(uRam80206bc2);
    (*pcVar1)(uVar2,bVar3 | 0x40);
  }
  (*pcRam80200214)(0xff,0xff,0x23);
  FUN_8004b7d0();
  if ((bRam80206bc0 & 2) != 0) {
    uRam80206bbd = 2;
  }
  return;
}
